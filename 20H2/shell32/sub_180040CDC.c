/*
 * XREFs of sub_180040CDC @ 0x180040CDC
 * Callers:
 *     sub_180040B7C @ 0x180040B7C (sub_180040B7C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180040CDC(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax

  v3 = a1 + 8;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = &off_1805B1340;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( a2 )
    v3 = a2;
  *(_DWORD *)(a1 + 120) = a3;
  *(_QWORD *)(a1 + 24) = v3;
  *(_QWORD *)a1 = off_18058B2B8;
  *(_QWORD *)(a1 + 32) = off_18058B218;
  *(_QWORD *)(a1 + 40) = off_18058B1E8;
  *(_QWORD *)(a1 + 48) = off_18058B1C8;
  *(_QWORD *)(a1 + 56) = off_18058B1A8;
  *(_QWORD *)(a1 + 64) = off_18058B188;
  *(_QWORD *)(a1 + 72) = off_18058B168;
  *(_QWORD *)(a1 + 80) = off_18058B148;
  *(_QWORD *)(a1 + 88) = off_18058B110;
  *(_QWORD *)(a1 + 96) = off_18058B0F0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_OWORD *)(a1 + 184) = 0LL;
  *(_OWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_OWORD *)(a1 + 144) = 0LL;
  *(_OWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  return a1;
}
