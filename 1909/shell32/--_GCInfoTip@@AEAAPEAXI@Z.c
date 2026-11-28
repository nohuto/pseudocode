/*
 * XREFs of ??_GCInfoTip@@AEAAPEAXI@Z @ 0x18021DA98
 * Callers:
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x18021E180 (-Release@CInfoTip@@UEAAKXZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CInfoTip *__fastcall CInfoTip::`scalar deleting destructor'(CInfoTip *this)
{
  *(_QWORD *)this = &CInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CInfoTip::`vftable'{for `IParentAndItem'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 6, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  operator delete(this);
  return this;
}
