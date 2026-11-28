/*
 * XREFs of sub_18028F7E0 @ 0x18028F7E0
 * Callers:
 *     sub_180290AC4 @ 0x180290AC4 (sub_180290AC4.c)
 *     sub_1803F0418 @ 0x1803F0418 (sub_1803F0418.c)
 * Callees:
 *     sub_1801C671C @ 0x1801C671C (sub_1801C671C.c)
 *     sub_1801C6F2C @ 0x1801C6F2C (sub_1801C6F2C.c)
 */

void __fastcall sub_18028F7E0(__int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801C671C(a1, &SRWLock);
  sub_1801C6F2C(*(_QWORD *)(a1 + 48), 0, 0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
