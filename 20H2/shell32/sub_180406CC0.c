/*
 * XREFs of sub_180406CC0 @ 0x180406CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180406CC0(__int64 a1, IUnknown *a2)
{
  sub_1800DE7B0((__int64 *)(a1 + 80));
  if ( a2 )
    ((void (__fastcall *)(IUnknown *, void *, __int64))a2->lpVtbl->QueryInterface)(a2, &unk_18063A3F8, a1 + 80);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
