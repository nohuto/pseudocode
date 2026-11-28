/*
 * XREFs of sub_18057E0F0 @ 0x18057E0F0
 * Callers:
 *     sub_1800A0460 @ 0x1800A0460 (sub_1800A0460.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18002D674 @ 0x18002D674 (sub_18002D674.c)
 *     sub_180065050 @ 0x180065050 (sub_180065050.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_1801C3970 @ 0x1801C3970 (sub_1801C3970.c)
 *     sub_18057E464 @ 0x18057E464 (sub_18057E464.c)
 *     sub_18058277C @ 0x18058277C (sub_18058277C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18057E0F0(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  unsigned __int64 v6; // rdi

  *(_QWORD *)a1 = off_1805A20B8;
  sub_18002D674((void **)(a1 + 40), 0LL);
  sub_18002D674((void **)(a1 + 48), 0LL);
  sub_180065050((_TP_TIMER **)(a1 + 64), 0LL);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
  if ( a1 != -96 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 96));
  sub_18001DEC0((__int64 *)(a1 + 72));
  v2 = *(_TP_TIMER **)(a1 + 64);
  if ( v2 )
    sub_1801C3970(v2);
  sub_1800CEB20((void **)(a1 + 56));
  v3 = *(void **)(a1 + 48);
  if ( v3 )
    sub_18058277C(v3);
  v4 = *(void **)(a1 + 40);
  if ( v4 )
    sub_18058277C(v4);
  v5 = *(void **)(a1 + 8);
  if ( v5 )
  {
    v6 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      do
        sub_18057E464(*(_QWORD *)(a1 + 8) + 8 * v6++);
      while ( v6 < *(_QWORD *)(a1 + 16) );
      v5 = *(void **)(a1 + 8);
    }
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
}
