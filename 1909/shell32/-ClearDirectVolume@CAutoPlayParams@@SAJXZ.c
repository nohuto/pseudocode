/*
 * XREFs of ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x18026E4C0
 * Callers:
 *     ?CancelDirectForVolume@CAutoPlayDirect@@UEAAJXZ @ 0x18026E360 (-CancelDirectForVolume@CAutoPlayDirect@@UEAAJXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18026E860 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026F568 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 CAutoPlayParams::ClearDirectVolume(void)
{
  CoTaskMemFree(CAutoPlayParams::_pszDirectVolume);
  CAutoPlayParams::_pszDirectVolume = 0LL;
  if ( CAutoPlayParams::_hwndDirectHasForeground )
  {
    DestroyWindow(CAutoPlayParams::_hwndDirectHasForeground);
    CAutoPlayParams::_hwndDirectHasForeground = 0LL;
  }
  return 0LL;
}
