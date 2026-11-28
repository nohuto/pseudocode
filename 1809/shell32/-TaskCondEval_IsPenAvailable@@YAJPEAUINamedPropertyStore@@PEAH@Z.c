/*
 * XREFs of ?TaskCondEval_IsPenAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802AD6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

signed int __fastcall TaskCondEval_IsPenAvailable(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // ebx
  signed int result; // eax
  POINTER_DEVICE_INFO *v5; // rax
  POINTER_DEVICE_INFO *v6; // rdi
  UINT32 deviceCount; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  *a2 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0LL) )
  {
    v5 = (POINTER_DEVICE_INFO *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(deviceCount, 0x438uLL));
    v6 = v5;
    if ( v5 )
    {
      if ( GetPointerDevices(&deviceCount, v5) && deviceCount )
      {
        while ( (unsigned int)(v6[v2].pointerDeviceType - 1) > 1 )
        {
          if ( ++v2 >= deviceCount )
            goto LABEL_12;
        }
        *a2 = 1;
      }
LABEL_12:
      CZeroInitNew::operator delete(v6);
      return 0;
    }
    else
    {
      return -2147024882;
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
