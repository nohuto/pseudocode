/*
 * XREFs of sub_18051ABBC @ 0x18051ABBC
 * Callers:
 *     sub_180542348 @ 0x180542348 (sub_180542348.c)
 *     sub_1805525C0 @ 0x1805525C0 (sub_1805525C0.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_18051AC24 @ 0x18051AC24 (sub_18051AC24.c)
 */

int __fastcall sub_18051ABBC(__int64 a1)
{
  int result; // eax
  int *v3; // rcx
  __int64 v4; // rax
  ULONG v5; // ebx

  result = 0;
  v3 = *(int **)(a1 + 8);
  if ( v3 )
    result = *v3;
  if ( result == 1 )
  {
    v4 = sub_1800A0920((__int64)v3, 0);
    v5 = *(_DWORD *)(v4 + 8);
    sub_18051AC24(v4, a1);
    sub_1800AA5A0(*(int **)(a1 + 8), 0);
    return SHChangeNotifyDeregister(v5);
  }
  return result;
}
