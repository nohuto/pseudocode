/*
 * XREFs of ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x18032BF08
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18032BF70 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18032C0D0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DestroyNamespacesProc@CMergedFolder@@KAHPEAX0@Z @ 0x180330CA0 (-_DestroyNamespacesProc@CMergedFolder@@KAHPEAX0@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x180332594 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 */

CMergedFldrNamespace *__fastcall CMergedFldrNamespace::`scalar deleting destructor'(CMergedFldrNamespace *this)
{
  CMergedFldrNamespace::_ReleaseNamespace(this);
  operator delete(this);
  return this;
}
