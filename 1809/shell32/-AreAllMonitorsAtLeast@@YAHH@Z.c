/*
 * XREFs of ?AreAllMonitorsAtLeast@@YAHH@Z @ 0x180224BA8
 * Callers:
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x180228C84 (-_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall AreAllMonitorsAtLeast()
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
    memset_0(&DisplayDevice, 0, sizeof(DisplayDevice));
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
