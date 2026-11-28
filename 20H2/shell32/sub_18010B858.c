/*
 * XREFs of sub_18010B858 @ 0x18010B858
 * Callers:
 *     sub_1800A5980 @ 0x1800A5980 (sub_1800A5980.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char sub_18010B858()
{
  char v0; // bl
  POINTER_DEVICE_INFO *v1; // rax
  POINTER_DEVICE_INFO *v2; // rdi
  int v3; // edx
  UINT32 deviceCount; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  deviceCount = 0;
  if ( !GetPointerDevices(&deviceCount, 0LL) )
  {
LABEL_5:
    LOBYTE(v1) = v0;
    return (char)v1;
  }
  v1 = (POINTER_DEVICE_INFO *)sub_180040F50(saturated_mul(deviceCount, 0x438uLL));
  v2 = v1;
  if ( v1 )
  {
    if ( GetPointerDevices(&deviceCount, v1) )
    {
      v3 = 0;
      if ( deviceCount )
      {
        while ( (unsigned int)(v2[v3].pointerDeviceType - 1) > 2 )
        {
          if ( ++v3 >= deviceCount )
            goto LABEL_4;
        }
        v0 = 1;
      }
    }
LABEL_4:
    sub_1800687A0(v2);
    goto LABEL_5;
  }
  return (char)v1;
}
