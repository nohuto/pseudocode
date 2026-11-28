/*
 * XREFs of ??_GEjectParams@@QEAAPEAXI@Z @ 0x18034FA50
 * Callers:
 *     ?EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180350050 (-EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z @ 0x1803529C0 (-_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18005CFAC (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMountPoint **__fastcall EjectParams::`scalar deleting destructor'(CMountPoint **this)
{
  CMountPoint::Release(*this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
