/*
 * XREFs of ??_GCInfoTip@@AEAAPEAXI@Z @ 0x1801D0D60
 * Callers:
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x1801D1380 (-Release@CInfoTip@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Str_SetPtrW @ 0x1800530F0 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

CInfoTip *__fastcall CInfoTip::`scalar deleting destructor'(CInfoTip *this)
{
  *(_QWORD *)this = &CInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CInfoTip::`vftable'{for `IParentAndItem'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 6, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  CZeroInitNew::operator delete(this);
  return this;
}
