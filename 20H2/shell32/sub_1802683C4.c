/*
 * XREFs of sub_1802683C4 @ 0x1802683C4
 * Callers:
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 * Callees:
 *     sub_180011E50 @ 0x180011E50 (sub_180011E50.c)
 *     sub_1800A15C0 @ 0x1800A15C0 (sub_1800A15C0.c)
 */

int __fastcall sub_1802683C4(
        char *a1,
        int a2,
        unsigned int a3,
        int a4,
        HICON *a5,
        int a6,
        UINT a7,
        UINT a8,
        int a9,
        char a10)
{
  int result; // eax
  __int64 v13; // rdx
  __int64 v14; // r9

  if ( (a10 & 8) == 0 )
    return sub_1800A15C0(a1, a2, a3, a4, a5, 0LL, a7, a8, 1);
  result = sub_1800A15C0(a1, a2, a3, a4, a5, 0LL, a7, a8, 1);
  if ( result <= 0 )
    return sub_180011E50((__int64)a1, v13, a3, v14, a7, a5);
  return result;
}
