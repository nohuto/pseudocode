/*
 * XREFs of IsAppCompatBadLocaleName @ 0x1800656A0
 * Callers:
 *     IsBadLocaleName @ 0x180065588 (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAppCompatBadLocaleName(unsigned __int16 *a1)
{
  const wchar_t *v2; // r8
  int v3; // r11d
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // r9
  wchar_t v6; // dx
  unsigned __int16 v7; // r9

  v2 = L"x-none";
  v3 = 7;
  while ( 1 )
  {
    v4 = *a1;
    v5 = *a1;
    if ( !*a1 )
      break;
    v6 = *v2;
    if ( !*v2 )
      break;
    v7 = v4 | 0x20;
    if ( (unsigned __int16)(v4 - 65) > 0x19u )
      v7 = *a1;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 |= 0x20u;
    if ( v7 != v6 )
      return 0LL;
    --v3;
    ++a1;
    ++v2;
    if ( v3 <= 0 )
    {
      v5 = *a1;
      break;
    }
  }
  return !v5 && !*v2;
}
