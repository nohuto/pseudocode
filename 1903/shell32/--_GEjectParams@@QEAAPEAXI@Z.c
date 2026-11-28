/*
 * XREFs of ??_GEjectParams@@QEAAPEAXI@Z @ 0x18031D3D0
 * Callers:
 *     ?EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18031D9A0 (-EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z @ 0x180320140 (-_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18009EE10 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CMountPoint **__fastcall EjectParams::`scalar deleting destructor'(CMountPoint **this)
{
  CMountPoint::Release(*this);
  operator delete(this);
  return this;
}
