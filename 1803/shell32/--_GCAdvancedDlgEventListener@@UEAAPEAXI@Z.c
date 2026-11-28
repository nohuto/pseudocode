/*
 * XREFs of ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z @ 0x18001FE54
 * Callers:
 *     ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x18001FE10 (-Release@CReadingPaneCallback@@UEAAKXZ.c)
 *     ??_ECReadingPaneCallback@@W7EAAPEAXI@Z @ 0x1800F59D0 (--_ECReadingPaneCallback@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAdvancedDlgEventListener *__fastcall CAdvancedDlgEventListener::`scalar deleting destructor'(
        CAdvancedDlgEventListener *this,
        char a2)
{
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 16);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
