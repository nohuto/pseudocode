/*
 * XREFs of ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z @ 0x180497410
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180497320 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_ReadDesktopIniThreadProc(CMtPtRemote *a1)
{
  CMtPtRemote::_ReadDesktopIni(a1);
  CMountPoint::Release(a1);
  return 0LL;
}
