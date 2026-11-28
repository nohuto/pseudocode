/*
 * XREFs of ??_GCFolderCustomize@@AEAAPEAXI@Z @ 0x1802011C8
 * Callers:
 *     ?Release@CFolderCustomize@@UEAAKXZ @ 0x1802013F0 (-Release@CFolderCustomize@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800682E0 (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CFolderCustomize *__fastcall CFolderCustomize::`scalar deleting destructor'(CFolderCustomize *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CFolderCustomize::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CFolderCustomize::`vftable'{for `IShellPropSheetExt'};
  CoTaskMemFree(*((LPVOID *)this + 3));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 139);
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 4);
  v2 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
