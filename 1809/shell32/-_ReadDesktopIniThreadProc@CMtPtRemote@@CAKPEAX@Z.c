/*
 * XREFs of ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z @ 0x18046E2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18046E1F8 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_ReadDesktopIniThreadProc(CMtPtRemote *a1)
{
  CMtPtRemote::_ReadDesktopIni(a1);
  CMountPoint::Release(a1);
  return 0LL;
}
