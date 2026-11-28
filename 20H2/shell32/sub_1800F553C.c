/*
 * XREFs of sub_1800F553C @ 0x1800F553C
 * Callers:
 *     sub_1800F54A8 @ 0x1800F54A8 (sub_1800F54A8.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F553C(__int64 a1, const ITEMIDLIST *a2, IShellFolder *a3)
{
  IUnknown **v3; // rsi
  HRESULT v5; // ebx

  v3 = (IUnknown **)(a1 + 104);
  v5 = SHBindToObject(a3, a2, 0LL, &stru_1805F47A8, (void **)(a1 + 104));
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(*v3, (LPITEMIDLIST *)(a1 + 128));
    if ( v5 >= 0 )
      ((void (__fastcall *)(IUnknown *, const IID *, __int64))(*v3)->lpVtbl->QueryInterface)(
        *v3,
        &stru_1805F4748,
        a1 + 112);
  }
  return (unsigned int)v5;
}
