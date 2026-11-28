/*
 * XREFs of sub_18052603C @ 0x18052603C
 * Callers:
 *     sub_180525674 @ 0x180525674 (sub_180525674.c)
 * Callees:
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     _o_bsearch @ 0x1801129E8 (_o_bsearch.c)
 */

__int64 __fastcall sub_18052603C(__int64 a1, _WORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  wchar_t *v5; // r8
  DWORD v6; // ecx

  if ( a1 && a2 && (v3 = o_bsearch()) != 0 )
  {
    v4 = -1LL;
    v5 = (&off_1805DBF20)[2 * dword_1805DBF2C[4 * word_18064DB00[(v3 - (__int64)&off_1805DB180) >> 3]]];
    do
      ++v4;
    while ( v5[v4] );
    if ( (int)sub_180062464(a2, 85LL, (__int64)v5, v4 + 1) >= 0 )
      return (unsigned int)(v4 + 1);
    v6 = 122;
  }
  else
  {
    v6 = 87;
  }
  SetLastError(v6);
  return 0LL;
}
