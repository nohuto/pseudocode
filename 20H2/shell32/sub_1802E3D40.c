/*
 * XREFs of sub_1802E3D40 @ 0x1802E3D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_1802E3D40(__int64 a1, _DWORD *a2)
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
    v5 = (POINTER_DEVICE_INFO *)sub_180040F50(saturated_mul(deviceCount, 0x438uLL));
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
      sub_1800687A0(v6);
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
