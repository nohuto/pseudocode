/*
 * XREFs of sub_1804E2880 @ 0x1804E2880
 * Callers:
 *     sub_1804E2348 @ 0x1804E2348 (sub_1804E2348.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180129914 @ 0x180129914 (sub_180129914.c)
 *     sub_1804DDE1C @ 0x1804DDE1C (sub_1804DDE1C.c)
 */

char __fastcall sub_1804E2880(__int64 a1, int a2, int a3, const WCHAR *a4)
{
  char v4; // bl
  int i; // edi
  __int64 v10; // rsi

  v4 = 0;
  for ( i = 0; i < (int)sub_180129914((unsigned int **)a1); ++i )
  {
    v10 = sub_1800A7B40(*(int **)a1, i);
    if ( sub_1804DDE1C(v10, a3, a4, *(_DWORD *)(a1 + 320), 0)
      && *(_QWORD *)(v10 + 1480)
      && (!a2 || a2 == *(_DWORD *)(v10 + 1492)) )
    {
      return 1;
    }
  }
  return v4;
}
