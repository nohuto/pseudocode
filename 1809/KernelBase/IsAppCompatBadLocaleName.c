/*
 * XREFs of IsAppCompatBadLocaleName @ 0x180072CA0
 * Callers:
 *     IsBadLocaleName @ 0x180072B4C (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAppCompatBadLocaleName(unsigned __int16 *a1)
{
  const wchar_t *v2; // r10
  int v3; // r11d
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // dx
  wchar_t v6; // r8
  unsigned __int16 v7; // dx
  int v8; // r8d
  unsigned __int16 v9; // dx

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
    v7 = v6 | 0x20;
    if ( (unsigned __int16)(v6 - 65) > 0x19u )
      v7 = *v2;
    v8 = v7;
    v9 = v4 | 0x20;
    if ( (unsigned __int16)(v4 - 65) > 0x19u )
      v9 = *a1;
    if ( v9 != v8 )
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
