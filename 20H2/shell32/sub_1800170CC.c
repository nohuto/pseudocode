/*
 * XREFs of sub_1800170CC @ 0x1800170CC
 * Callers:
 *     sub_180017044 @ 0x180017044 (sub_180017044.c)
 *     sub_180050940 @ 0x180050940 (sub_180050940.c)
 *     sub_1800A4C1C @ 0x1800A4C1C (sub_1800A4C1C.c)
 * Callees:
 *     sub_180048870 @ 0x180048870 (sub_180048870.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 *     sub_180053530 @ 0x180053530 (sub_180053530.c)
 *     sub_1800B8AD0 @ 0x1800B8AD0 (sub_1800B8AD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800170CC(__int64 a1, __int64 a2)
{
  int v4; // edi
  void *v5; // rsi

  v4 = 0;
  if ( (*(_BYTE *)(a1 + 104) & 1) != 0 && (unsigned __int8)sub_1800B8AD0() )
  {
    v5 = (void *)sub_180053530(0LL, a2, *(_QWORD *)(a1 + 88), *(_QWORD *)(a1 + 8), 0LL);
    CoTaskMemFree(0LL);
    if ( v5 )
      sub_18004DF1C(*(_QWORD *)(a1 + 48), v5);
    CoTaskMemFree(v5);
  }
  if ( (*(_DWORD *)(a1 + 84))-- == 1 )
  {
    sub_180048870(*(_QWORD *)(a1 + 48), 2LL);
    LOBYTE(v4) = *(_DWORD *)(a1 + 112) == 0;
    *(_DWORD *)(a1 + 40) = v4;
  }
}
