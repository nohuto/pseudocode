/*
 * XREFs of sub_180202720 @ 0x180202720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180202720(__int64 a1)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(
    *(_QWORD *)(a1 + 48),
    *(unsigned int *)(a1 + 36));
  *(_DWORD *)(a1 + 28) &= ~1u;
  return 0LL;
}
