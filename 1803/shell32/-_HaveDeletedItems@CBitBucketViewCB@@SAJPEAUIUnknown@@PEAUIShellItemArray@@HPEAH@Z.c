/*
 * XREFs of ?_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180290770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     UpdateRecycleBinIcon @ 0x180239C14 (UpdateRecycleBinIcon.c)
 */

__int64 __fastcall CBitBucketViewCB::_HaveDeletedItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v5; // eax
  BOOL v6; // ebx

  v5 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IShellItemArray *))a1[12].lpVtbl->QueryInterface + 7))(
         a1[12].lpVtbl,
         a2);
  v6 = v5 == 0;
  UpdateRecycleBinIcon(v5 != 0);
  *a4 = 2 * v6;
  return 0LL;
}
