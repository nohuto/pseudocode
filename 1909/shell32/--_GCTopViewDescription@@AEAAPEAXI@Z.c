/*
 * XREFs of ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x1801E7638
 * Callers:
 *     ?Release@CTopViewDescription@@UEAAKXZ @ 0x180055E30 (-Release@CTopViewDescription@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180074958 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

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
  operator delete(this);
  return this;
}
