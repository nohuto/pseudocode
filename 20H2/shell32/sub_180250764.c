/*
 * XREFs of sub_180250764 @ 0x180250764
 * Callers:
 *     sub_1802547E4 @ 0x1802547E4 (sub_1802547E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 sub_180250764()
{
  unsigned int v0; // ebx
  signed int v1; // edi
  HDC DCW; // rax
  HDC v3; // rsi
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+20h] [rbp-368h] BYREF

  v0 = 1;
  v1 = 0;
  do
  {
    if ( v1 >= 16 )
      break;
    memset(DisplayDevice.DeviceName, 0, 0x344uLL);
    DisplayDevice.cb = 840;
    if ( EnumDisplayDevicesW(0LL, v1, &DisplayDevice, 0) )
    {
      if ( (DisplayDevice.StateFlags & 1) != 0 )
      {
        DCW = CreateDCW(0LL, DisplayDevice.DeviceName, 0LL, 0LL);
        v3 = DCW;
        if ( DCW )
        {
          if ( GetDeviceCaps(DCW, 12) < 16 )
            v0 = 0;
          DeleteDC(v3);
        }
      }
    }
    ++v1;
  }
  while ( v0 );
  return v0;
}
