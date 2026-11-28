/*
 * XREFs of sub_1803B69D0 @ 0x1803B69D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B69D0(__int64 a1, void (__fastcall ***a2)(_QWORD, const IID *, __int64), IUnknown *a3)
{
  IUnknown_Set((IUnknown **)(a1 + 24), a3);
  (**a2)(a2, &stru_180604A30, a1 + 16);
  return 0LL;
}
