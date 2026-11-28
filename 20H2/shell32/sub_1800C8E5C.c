/*
 * XREFs of sub_1800C8E5C @ 0x1800C8E5C
 * Callers:
 *     sub_1800C8D50 @ 0x1800C8D50 (sub_1800C8D50.c)
 *     sub_180285E30 @ 0x180285E30 (sub_180285E30.c)
 *     sub_1805268F0 @ 0x1805268F0 (sub_1805268F0.c)
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 */

void __fastcall sub_1800C8E5C(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+20h] [rbp-18h] BYREF

  sub_180047360(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
