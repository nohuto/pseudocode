/*
 * XREFs of sub_180438370 @ 0x180438370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180438370(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(**(_QWORD **)(a1 + 8) + 56LL))(
           *(_QWORD *)(a1 + 8),
           *(unsigned int *)(a1 + 16),
           *(unsigned int *)(a1 + 20),
           *(unsigned int *)(a1 + 24),
           *(_DWORD *)(a1 + 28));
}
