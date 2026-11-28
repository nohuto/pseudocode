/*
 * XREFs of sub_18008F2A0 @ 0x18008F2A0
 * Callers:
 *     sub_18008F000 @ 0x18008F000 (sub_18008F000.c)
 *     sub_18008F0C0 @ 0x18008F0C0 (sub_18008F0C0.c)
 *     sub_180090BA0 @ 0x180090BA0 (sub_180090BA0.c)
 *     sub_1800A7900 @ 0x1800A7900 (sub_1800A7900.c)
 *     sub_1800C5AB0 @ 0x1800C5AB0 (sub_1800C5AB0.c)
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 */

void __fastcall sub_18008F2A0(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_180047360(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
