/*
 * XREFs of sub_1800CE200 @ 0x1800CE200
 * Callers:
 *     sub_1800CE150 @ 0x1800CE150 (sub_1800CE150.c)
 * Callees:
 *     sub_1800625D0 @ 0x1800625D0 (sub_1800625D0.c)
 *     sub_1800CE388 @ 0x1800CE388 (sub_1800CE388.c)
 *     sub_1800CE548 @ 0x1800CE548 (sub_1800CE548.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800CE200(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  RTL_SRWLOCK *v8; // rbp
  _QWORD v9[7]; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)a1 && !sub_1800625D0() )
  {
    if ( *(_QWORD *)(a1 + 24) )
      goto LABEL_13;
    if ( !*(_QWORD *)(a1 + 16) )
    {
      v9[0] = 0LL;
      if ( (int)sub_1800CE548(*(_QWORD *)(a1 + 8), v9) >= 0 && !*(_QWORD *)(a1 + 16) )
        *(_QWORD *)(a1 + 16) = v9[0];
    }
    v6 = (*(_QWORD *)(a1 + 16) + 32LL) & -(__int64)(*(_QWORD *)(a1 + 16) != 0LL);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
    v7 = *(_QWORD *)(a1 + 24);
    if ( !v7 )
    {
      *(_QWORD *)(a1 + 24) = v6;
      v7 = v6;
    }
    if ( a1 != -32 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
      v7 = *(_QWORD *)(a1 + 24);
    }
    if ( v7 )
    {
LABEL_13:
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
      v9[0] = a1 + 32;
      if ( !*(_QWORD *)(a1 + 96) )
      {
        v8 = *(RTL_SRWLOCK **)(a1 + 24);
        if ( v8 )
        {
          *(_QWORD *)(a1 + 96) = 0LL;
          AcquireSRWLockExclusive(v8);
          sub_1800CE388(&v8[25], a1 + 96, sub_180026760, a1);
          ReleaseSRWLockExclusive(v8);
        }
      }
      sub_1800CE388(a1 + 176, a2, a3, 0LL);
      if ( *a2 )
        *a2 |= 0x80000000uLL;
      if ( a1 != -32 )
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
    }
  }
}
