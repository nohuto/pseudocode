/*
 * XREFs of sub_18058277C @ 0x18058277C
 * Callers:
 *     sub_18002D17C @ 0x18002D17C (sub_18002D17C.c)
 *     sub_18002D674 @ 0x18002D674 (sub_18002D674.c)
 *     sub_18057E0F0 @ 0x18057E0F0 (sub_18057E0F0.c)
 * Callees:
 *     sub_18057E520 @ 0x18057E520 (sub_18057E520.c)
 *     sub_1805827F8 @ 0x1805827F8 (sub_1805827F8.c)
 */

void __fastcall sub_18058277C(char *lpMem)
{
  RTL_SRWLOCK *v1; // rbx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (RTL_SRWLOCK *)(lpMem + 152);
  AcquireSRWLockExclusive((PSRWLOCK)lpMem + 19);
  SRWLock[0] = v1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 37, 0xFFFFFFFF) == 1 )
  {
    sub_1805827F8(SRWLock, 0LL);
    if ( lpMem )
      sub_18057E520((__int64)lpMem);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
}
