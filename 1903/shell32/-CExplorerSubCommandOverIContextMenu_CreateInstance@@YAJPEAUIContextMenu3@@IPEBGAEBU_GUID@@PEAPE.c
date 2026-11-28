/*
 * XREFs of ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802EB3FC
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1802EC0D0 (-_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x1802EB15C (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 *     ?Initialize@CExplorerSubCommandOverIContextMenu@@QEAAJPEAUIContextMenu3@@IPEBG@Z @ 0x1802EBAF0 (-Initialize@CExplorerSubCommandOverIContextMenu@@QEAAJPEAUIContextMenu3@@IPEBG@Z.c)
 */

__int64 __fastcall CExplorerSubCommandOverIContextMenu_CreateInstance(
        struct IContextMenu3 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  CExplorerSubCommandOverIContextMenu *v8; // rax
  CExplorerSubCommandOverIContextMenu *v9; // rbx
  CExplorerSubCommandOverIContextMenu *v10; // rbx
  int v11; // edi

  *a5 = 0LL;
  v8 = (CExplorerSubCommandOverIContextMenu *)operator new(
                                                (DirectUI *)0x268,
                                                (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, 0x268uLL);
    v10 = CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu(v9);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = CExplorerSubCommandOverIContextMenu::Initialize(v10, a1, a2, a3);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CExplorerSubCommandOverIContextMenu *, GUID *, void **))v10)(
              v10,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              a5);
    (*(void (__fastcall **)(CExplorerSubCommandOverIContextMenu *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
