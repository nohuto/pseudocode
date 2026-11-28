/*
 * XREFs of ?s_CreateInstance@CHomeGroupUserGroupedViewCB@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F45F8
 * Callers:
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F0E20 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CHomeGroupUserGroupedViewCB@@AEAA@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@@Z @ 0x1803F069C (--0CHomeGroupUserGroupedViewCB@@AEAA@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderVie.c)
 */

__int64 __fastcall CHomeGroupUserGroupedViewCB::s_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IUnknown *a2,
        struct IShellFolderViewCB *a3,
        const struct _GUID *a4,
        void **a5)
{
  CHomeGroupUserGroupedViewCB *v8; // rax
  CHomeGroupUserGroupedViewCB *v9; // rdi
  unsigned int v10; // ebx

  *a5 = 0LL;
  v8 = (CHomeGroupUserGroupedViewCB *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CHomeGroupUserGroupedViewCB::CHomeGroupUserGroupedViewCB(v8, a1, a2, a3);
  else
    v9 = 0LL;
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(CHomeGroupUserGroupedViewCB *, GUID *, void **))v9)(
            v9,
            &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
            a5);
    (*(void (__fastcall **)(CHomeGroupUserGroupedViewCB *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v10;
}
