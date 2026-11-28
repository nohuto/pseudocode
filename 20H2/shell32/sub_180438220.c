/*
 * XREFs of sub_180438220 @ 0x180438220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180438220(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(
           *(_QWORD *)(a1 + 8),
           *(unsigned int *)(a1 + 16),
           0LL,
           *(unsigned int *)(a1 + 20));
}
