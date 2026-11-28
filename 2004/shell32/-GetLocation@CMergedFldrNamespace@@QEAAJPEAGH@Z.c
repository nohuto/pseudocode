/*
 * XREFs of ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z @ 0x1803607B4
 * Callers:
 *     ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x1803600C0 (-GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180364D5C (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x180363D70 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 */

__int64 __fastcall CMergedFldrNamespace::GetLocation(CMergedFldrNamespace *this, char *a2)
{
  CMergedFldrNamespace::_EnsureReadPropertyBag(this);
  StringCchCopyW(a2, 260LL, (char *)this + 44);
  return 0LL;
}
