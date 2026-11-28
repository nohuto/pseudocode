/*
 * XREFs of ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x180398D58
 * Callers:
 *     ??1CFolderShortcut@@AEAA@XZ @ 0x180395E50 (--1CFolderShortcut@@AEAA@XZ.c)
 *     ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x180397850 (-InitNew@CFolderShortcut@@UEAAJXZ.c)
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1803978B0 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803979C0 (-Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z @ 0x180397B20 (-Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CFolderShortcut@@UEAAJPEBGK@Z @ 0x180397BF0 (-Load@CFolderShortcut@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Str_SetPtrW @ 0x1800AF980 (Str_SetPtrW.c)
 *     Pidl_Set @ 0x1800BBF3C (Pidl_Set.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x180398DE8 (-_ClearTargetFolder@CFolderShortcut@@AEAAXXZ.c)
 */

void __fastcall CFolderShortcut::_ClearState(CFolderShortcut *this)
{
  __int64 v2; // rcx

  *((_DWORD *)this + 52) = 0;
  Pidl_Set((volatile __int64 *)this + 17, 0LL);
  Pidl_Set((volatile __int64 *)this + 18, 0LL);
  Pidl_Set((volatile __int64 *)this + 19, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 25, 0LL);
  CFolderShortcut::_ClearTargetFolder(this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 22);
  v2 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
