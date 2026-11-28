/*
 * XREFs of sub_1801E1B88 @ 0x1801E1B88
 * Callers:
 *     sub_180047240 @ 0x180047240 (sub_180047240.c)
 *     sub_180047A8C @ 0x180047A8C (sub_180047A8C.c)
 *     sub_180048644 @ 0x180048644 (sub_180048644.c)
 *     sub_1801E0280 @ 0x1801E0280 (sub_1801E0280.c)
 *     sub_1801F2A60 @ 0x1801F2A60 (sub_1801F2A60.c)
 *     sub_1801F2C80 @ 0x1801F2C80 (sub_1801F2C80.c)
 *     sub_1802515CC @ 0x1802515CC (sub_1802515CC.c)
 *     sub_180251840 @ 0x180251840 (sub_180251840.c)
 *     sub_1802F5D80 @ 0x1802F5D80 (sub_1802F5D80.c)
 *     sub_1802F5FA0 @ 0x1802F5FA0 (sub_1802F5FA0.c)
 *     sub_180327A40 @ 0x180327A40 (sub_180327A40.c)
 *     sub_18041C9D0 @ 0x18041C9D0 (sub_18041C9D0.c)
 *     sub_18045E408 @ 0x18045E408 (sub_18045E408.c)
 *     sub_18045E678 @ 0x18045E678 (sub_18045E678.c)
 *     sub_18045E8C0 @ 0x18045E8C0 (sub_18045E8C0.c)
 *     sub_18045EAE0 @ 0x18045EAE0 (sub_18045EAE0.c)
 *     sub_18051A080 @ 0x18051A080 (sub_18051A080.c)
 *     sub_1805895F0 @ 0x1805895F0 (sub_1805895F0.c)
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 */

void __fastcall sub_1801E1B88(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_180047360(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
