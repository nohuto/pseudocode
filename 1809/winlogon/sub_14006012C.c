/*
 * XREFs of sub_14006012C @ 0x14006012C
 * Callers:
 *     sub_1400377F4 @ 0x1400377F4 (sub_1400377F4.c)
 *     sub_140060220 @ 0x140060220 (sub_140060220.c)
 *     sub_140064B2C @ 0x140064B2C (sub_140064B2C.c)
 *     sub_140064BB0 @ 0x140064BB0 (sub_140064BB0.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_14006012C(__int64 a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rdi
  PSRWLOCK *p_SRWLock; // rax
  char v6; // bl
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v9; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(SRWLock) = 0;
  v3 = *(RTL_SRWLOCK **)(a1 + 304);
  if ( v3 )
  {
    v4 = v3 + 31;
    AcquireSRWLockExclusive(v4);
    p_SRWLock = &v9;
    v9 = v4;
    v6 = 1;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v4 = 0LL;
    v6 = 2;
  }
  *p_SRWLock = 0LL;
  *a2 = v4;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 && v9 )
    ReleaseSRWLockExclusive(v9);
  return a2;
}
