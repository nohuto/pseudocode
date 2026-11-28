/*
 * XREFs of sub_1800F5ECC @ 0x1800F5ECC
 * Callers:
 *     sub_1800F5D8C @ 0x1800F5D8C (sub_1800F5D8C.c)
 *     sub_18026A5F8 @ 0x18026A5F8 (sub_18026A5F8.c)
 *     sub_18026AFF0 @ 0x18026AFF0 (sub_18026AFF0.c)
 *     sub_18026BD60 @ 0x18026BD60 (sub_18026BD60.c)
 *     sub_18026CAFC @ 0x18026CAFC (sub_18026CAFC.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1800F5ECC(__int64 a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rdi
  PSRWLOCK *p_SRWLock; // rax
  char v5; // bl
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK v8; // [rsp+28h] [rbp-10h] BYREF

  LODWORD(SRWLock) = 0;
  v3 = *(RTL_SRWLOCK **)(a1 + 304);
  if ( v3 )
  {
    v3 += 31;
    AcquireSRWLockExclusive(v3);
    p_SRWLock = &v8;
    v5 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v5 = 2;
  }
  *p_SRWLock = 0LL;
  *a2 = v3;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v5 & 1) != 0 && v8 )
    ReleaseSRWLockExclusive(v8);
  return a2;
}
