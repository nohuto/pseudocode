/*
 * XREFs of sub_180525600 @ 0x180525600
 * Callers:
 *     sub_180525AC8 @ 0x180525AC8 (sub_180525AC8.c)
 * Callees:
 *     sub_1805259F0 @ 0x1805259F0 (sub_1805259F0.c)
 */

__int64 __fastcall sub_180525600(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const wchar_t *v5; // rdx

  if ( !a4 || !a1 )
    return 0LL;
  if ( a2 )
  {
    if ( a3 )
      return sub_1805259F0(a1, L"%s\\%s\\%s.mui", a2);
    a3 = a2;
    v5 = L"%s\\%s.mui";
  }
  else if ( a3 )
  {
    v5 = L".\\%s\\%s.mui";
  }
  else
  {
    a3 = a4;
    v5 = L".\\%s.mui";
  }
  return sub_1805259F0(a1, v5, a3);
}
