/*
 * XREFs of sub_18023AE8C @ 0x18023AE8C
 * Callers:
 *     sub_180218E58 @ 0x180218E58 (sub_180218E58.c)
 *     sub_18052EAB8 @ 0x18052EAB8 (sub_18052EAB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023AE8C(LPWSTR a1)
{
  WCHAR i; // ax

  for ( i = *a1; ; i = *a1 )
  {
    if ( !i )
      return 0LL;
    if ( i == 63 || i == 42 )
      break;
    a1 = CharNextW(a1);
  }
  return 1LL;
}
