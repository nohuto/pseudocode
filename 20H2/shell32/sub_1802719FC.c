/*
 * XREFs of sub_1802719FC @ 0x1802719FC
 * Callers:
 *     sub_18026EED8 @ 0x18026EED8 (sub_18026EED8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802719FC(__int64 a1, __int64 a2)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 56));
  LODWORD(a2) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, *(unsigned int *)(a1 + 64));
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 56));
  return (unsigned int)a2;
}
