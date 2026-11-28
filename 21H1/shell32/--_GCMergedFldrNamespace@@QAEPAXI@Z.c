/*
 * XREFs of ??_GCMergedFldrNamespace@@QAEPAXI@Z @ 0x69B62440
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B624C0 (-AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?_DestroyNamespacesProc@CMergedFolder@@KGHPAX0@Z @ 0x69B66640 (-_DestroyNamespacesProc@CMergedFolder@@KGHPAX0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IAEXXZ @ 0x69B6795B (-_ReleaseNamespace@CMergedFldrNamespace@@IAEXXZ.c)
 */

CMergedFldrNamespace *__thiscall CMergedFldrNamespace::`scalar deleting destructor'(
        CMergedFldrNamespace *this,
        unsigned int a2)
{
  CMergedFldrNamespace::_ReleaseNamespace(this);
  operator delete(this);
  return this;
}
