/*
 * XREFs of ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180368518
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803696BC (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180369D50 (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18036A0C8 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MiracastConnection::GetConnectionErrorFromDeviceStatus(int a1)
{
  if ( a1 != -2147483647 )
  {
    switch ( a1 )
    {
      case -2147483646:
        return 1LL;
      case -2147483645:
        return 3LL;
      case -2147483644:
        return 5LL;
    }
    if ( a1 > -2147483643 )
    {
      if ( a1 <= -2147483641 )
        return 4LL;
      if ( a1 == -2147483639 )
        return 2LL;
    }
  }
  return 0LL;
}
