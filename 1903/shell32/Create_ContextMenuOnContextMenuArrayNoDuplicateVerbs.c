/*
 * XREFs of Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x1804EBFD8
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801DBE0C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x180390874 (-ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ @ 0x1804E9A1C (--0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ.c)
 *     ?Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z @ 0x1804EAA5C (-Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z.c)
 */

__int64 __fastcall Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(
        struct IContextMenu **a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  CContextMenuOnContextMenuArrayNoDuplicateVerbs *v6; // rax
  CContextMenuOnContextMenuArrayNoDuplicateVerbs *v7; // rbx
  int v8; // edi

  *a4 = 0LL;
  v6 = (CContextMenuOnContextMenuArrayNoDuplicateVerbs *)operator new(
                                                           (DirectUI *)0x100,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CContextMenuOnContextMenuArrayNoDuplicateVerbs::CContextMenuOnContextMenuArrayNoDuplicateVerbs(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = CContextMenuOnContextMenuArrayNoDuplicateVerbs::Initialize(v7, a1);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArrayNoDuplicateVerbs *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a4);
    (*(void (__fastcall **)(CContextMenuOnContextMenuArrayNoDuplicateVerbs *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
