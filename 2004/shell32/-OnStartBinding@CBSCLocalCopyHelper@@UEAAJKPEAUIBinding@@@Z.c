/*
 * XREFs of ?OnStartBinding@CBSCLocalCopyHelper@@UEAAJKPEAUIBinding@@@Z @ 0x18047B0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::OnStartBinding(CBSCLocalCopyHelper *this, __int64 a2, struct IBinding *a3)
{
  _QWORD *v3; // rdi

  v3 = (_QWORD *)((char *)this + 24);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  if ( a3 )
  {
    ((void (__fastcall *)(struct IBinding *))a3->lpVtbl->AddRef)(a3);
    *v3 = a3;
  }
  return 0LL;
}
