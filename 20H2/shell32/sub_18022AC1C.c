/*
 * XREFs of sub_18022AC1C @ 0x18022AC1C
 * Callers:
 *     sub_180229B70 @ 0x180229B70 (sub_180229B70.c)
 *     sub_18022AC64 @ 0x18022AC64 (sub_18022AC64.c)
 * Callees:
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 */

__int64 __fastcall sub_18022AC1C(PWSTR psz, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  int v5; // ebx

  v5 = sub_180062464(psz, 260LL, a3, a4);
  if ( v5 >= 0 )
    StrTrimW(psz, L" \t");
  return (unsigned int)v5;
}
