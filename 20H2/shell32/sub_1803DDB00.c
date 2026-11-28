/*
 * XREFs of sub_1803DDB00 @ 0x1803DDB00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DDB00(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 16),
           *(unsigned int *)(a1 + 20),
           *(unsigned int *)(a1 + 24),
           (*(_QWORD *)(a1 + 32) + 8LL) & -(__int64)(*(_QWORD *)(a1 + 32) != 0LL));
}
