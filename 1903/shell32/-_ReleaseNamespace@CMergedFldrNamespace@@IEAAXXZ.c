/*
 * XREFs of ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x180332594
 * Callers:
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x18032BF08 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18032F328 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x18032F668 (-SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z.c)
 */

void __fastcall CMergedFldrNamespace::_ReleaseNamespace(CMergedFldrNamespace *this)
{
  struct IShellFolder *v2; // rcx

  v2 = *(struct IShellFolder **)this;
  if ( v2 )
    SetWrapper(v2, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
  CoTaskMemFree(*((LPVOID *)this + 3));
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *(GUID *)((char *)this + 8) = GUID_NULL;
}
