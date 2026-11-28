/*
 * XREFs of ?s_CreateInstance@CHomeGroupUserGroupedViewCB@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@AEBU_GUID@@PEAPEAX@Z @ 0x18048BA24
 * Callers:
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180487CE0 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CHomeGroupUserGroupedViewCB@@AEAA@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@@Z @ 0x1804872B8 (--0CHomeGroupUserGroupedViewCB@@AEAA@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderVie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHomeGroupUserGroupedViewCB::s_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IUnknown *a2,
        struct IShellFolderViewCB *a3,
        const struct _GUID *a4,
        void **a5)
{
  CHomeGroupUserGroupedViewCB *v8; // rax
  CHomeGroupUserGroupedViewCB *v9; // rbx
  unsigned int v10; // edi

  *a5 = 0LL;
  v8 = (CHomeGroupUserGroupedViewCB *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CHomeGroupUserGroupedViewCB::CHomeGroupUserGroupedViewCB(v8, a1, a2, a3);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(CHomeGroupUserGroupedViewCB *, GUID *, void **))v9)(
            v9,
            &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
            a5);
    (*(void (__fastcall **)(CHomeGroupUserGroupedViewCB *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
