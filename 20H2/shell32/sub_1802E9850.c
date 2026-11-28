/*
 * XREFs of sub_1802E9850 @ 0x1802E9850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_1802E9850(__int64 a1, _DWORD *a2)
{
  signed int result; // eax
  POINTER_DEVICE_INFO *v4; // rax
  POINTER_DEVICE_INFO *v5; // rdi
  int v6; // edx
  UINT32 deviceCount; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0LL) )
  {
    v4 = (POINTER_DEVICE_INFO *)sub_180040F50(saturated_mul(deviceCount, 0x438uLL));
    v5 = v4;
    if ( v4 )
    {
      if ( GetPointerDevices(&deviceCount, v4) )
      {
        v6 = 0;
        if ( deviceCount )
        {
          while ( v5[v6].pointerDeviceType != POINTER_DEVICE_TYPE_TOUCH )
          {
            if ( ++v6 >= deviceCount )
              goto LABEL_12;
          }
          *a2 = 1;
        }
      }
LABEL_12:
      sub_1800687A0(v5);
      if ( (GetSystemMetrics(94) & 0x80u) == 0 )
        *a2 = 0;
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
