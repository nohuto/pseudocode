/*
 * XREFs of ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x18020A008
 * Callers:
 *     ?Release@CTopViewDescription@@UEAAKXZ @ 0x1800CF2A0 (-Release@CTopViewDescription@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180031578 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CTopViewDescription *__fastcall CTopViewDescription::`scalar deleting destructor'(CTopViewDescription *this)
{
  *(_QWORD *)this = &CTopViewDescription::`vftable'{for `ITopViewDescription'};
  *((_QWORD *)this + 1) = &CTopViewDescription::`vftable'{for `ITopViewDescriptionPriv'};
  *((_QWORD *)this + 2) = &CTopViewDescription::`vftable'{for `IObjectWithUserSettings'};
  CoTaskMemFree(*((LPVOID *)this + 149));
  CoTaskMemFree(*((LPVOID *)this + 150));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 151);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 152);
  CDSA_Base<_GUID>::Destroy((struct _DSA **)this + 160);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x508);
  return this;
}
