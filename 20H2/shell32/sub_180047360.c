/*
 * XREFs of sub_180047360 @ 0x180047360
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_180047240 @ 0x180047240 (sub_180047240.c)
 *     sub_1800473D0 @ 0x1800473D0 (sub_1800473D0.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180047648 @ 0x180047648 (sub_180047648.c)
 *     sub_180047A8C @ 0x180047A8C (sub_180047A8C.c)
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     sub_180048644 @ 0x180048644 (sub_180048644.c)
 *     sub_1800486F8 @ 0x1800486F8 (sub_1800486F8.c)
 *     sub_18008F2A0 @ 0x18008F2A0 (sub_18008F2A0.c)
 *     sub_18008F2D8 @ 0x18008F2D8 (sub_18008F2D8.c)
 *     sub_18008F46C @ 0x18008F46C (sub_18008F46C.c)
 *     sub_1800C8D10 @ 0x1800C8D10 (sub_1800C8D10.c)
 *     sub_1800C8DD4 @ 0x1800C8DD4 (sub_1800C8DD4.c)
 *     sub_1800C8E5C @ 0x1800C8E5C (sub_1800C8E5C.c)
 *     sub_1800C8EA4 @ 0x1800C8EA4 (sub_1800C8EA4.c)
 *     sub_1801DD028 @ 0x1801DD028 (sub_1801DD028.c)
 *     sub_1801DED50 @ 0x1801DED50 (sub_1801DED50.c)
 *     sub_1801DF0A0 @ 0x1801DF0A0 (sub_1801DF0A0.c)
 *     sub_1801E1B88 @ 0x1801E1B88 (sub_1801E1B88.c)
 *     sub_1801ECCD0 @ 0x1801ECCD0 (sub_1801ECCD0.c)
 *     sub_1801F2404 @ 0x1801F2404 (sub_1801F2404.c)
 *     sub_180201678 @ 0x180201678 (sub_180201678.c)
 *     sub_18026D640 @ 0x18026D640 (sub_18026D640.c)
 *     sub_1802851E0 @ 0x1802851E0 (sub_1802851E0.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_180047360(__int64 a1, RTL_SRWLOCK **a2)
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
