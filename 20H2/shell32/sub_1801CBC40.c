/*
 * XREFs of sub_1801CBC40 @ 0x1801CBC40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801CBC40(IUnknown *a1)
{
  IUnknown_SetSite(a1, 0LL);
  ((void (__fastcall *)(IUnknown *))a1->lpVtbl->Release)(a1);
  return 1LL;
}
