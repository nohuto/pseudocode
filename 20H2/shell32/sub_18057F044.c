/*
 * XREFs of sub_18057F044 @ 0x18057F044
 * Callers:
 *     sub_18057EDB8 @ 0x18057EDB8 (sub_18057EDB8.c)
 *     sub_18058116C @ 0x18058116C (sub_18058116C.c)
 *     sub_180581220 @ 0x180581220 (sub_180581220.c)
 *     sub_180581BF0 @ 0x180581BF0 (sub_180581BF0.c)
 * Callees:
 *     sub_180581A98 @ 0x180581A98 (sub_180581A98.c)
 */

__int64 __fastcall sub_18057F044(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 v3; // rbx
  int v5; // r14d
  __int64 v6; // rdi
  __int64 v7; // rsi
  bool v8; // al

  v3 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  v6 = 0LL;
  v7 = v3 + 72LL * *(_QWORD *)(a1 + 24);
  while ( v3 != v7 )
  {
    LOBYTE(a2) = 1;
    sub_180581A98(&unk_1806D8FE0, a2, 0LL);
    v8 = CompareStringOrdinal(*(LPCWCH *)(v3 + 8), -1, a3, -1, 1) == 2;
    if ( *(_DWORD *)v3 == v5 && v8 )
      return v3;
    v3 += 72LL;
  }
  return v6;
}
