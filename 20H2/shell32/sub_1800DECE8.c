/*
 * XREFs of sub_1800DECE8 @ 0x1800DECE8
 * Callers:
 *     sub_1800DECAC @ 0x1800DECAC (sub_1800DECAC.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DEDD0 @ 0x1800DEDD0 (sub_1800DEDD0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800DECE8(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  *(_QWORD *)a1 = off_18058A578;
  *(_QWORD *)(a1 + 8) = off_18058A548;
  *(_QWORD *)(a1 + 16) = off_18058A528;
  *(_QWORD *)(a1 + 24) = off_18058A4F8;
  *(_QWORD *)(a1 + 40) = off_18058A4D0;
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  v2 = *(void **)(a1 + 72);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      v4 = 0LL;
      do
      {
        sub_1800E2310((void *)(v4 + *(_QWORD *)(a1 + 72)));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 80) );
      v2 = *(void **)(a1 + 72);
    }
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1800DEDD0(a1 + 40);
  *(_QWORD *)(a1 + 24) = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 32));
}
