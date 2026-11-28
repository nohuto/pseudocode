/*
 * XREFs of sub_1400519E4 @ 0x1400519E4
 * Callers:
 *     sub_1400056C8 @ 0x1400056C8 (sub_1400056C8.c)
 *     sub_140050090 @ 0x140050090 (sub_140050090.c)
 * Callees:
 *     sub_14000983C @ 0x14000983C (sub_14000983C.c)
 */

void __fastcall sub_1400519E4(__int64 a1)
{
  RTL_SRWLOCK *v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(unsigned int *, int); // rdx

  if ( *(_BYTE *)a1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 + 8);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    v3 = *(_QWORD *)(a1 + 80);
    v4 = v3 + ((*(_QWORD *)(a1 + 88) - v3) & 0xFFFFFFFFFFFFFFF0uLL);
    while ( v3 != v4 )
    {
      v5 = sub_140009C20;
      if ( *(_DWORD *)v3 )
        v5 = (__int64 (__fastcall *)(unsigned int *, int))sub_140052B30;
      sub_14000983C(
        *(volatile signed __int32 **)(v3 + 8),
        (unsigned int (__fastcall *)(volatile signed __int32 *, __int64))v5,
        0LL);
      v3 += 16LL;
    }
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a1 + 80);
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
  }
}
