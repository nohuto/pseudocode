/*
 * XREFs of IsAppCompatBadLocaleName @ 0x1800727DC
 * Callers:
 *     IsBadLocaleName @ 0x180072694 (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAppCompatBadLocaleName(unsigned __int16 *a1)
{
  const wchar_t *v2; // rdx
  int v3; // r10d
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // cx
  unsigned __int16 v6; // r9
  int v7; // ecx

  v2 = L"x-none";
  v3 = 7;
  while ( 1 )
  {
    v4 = *a1;
    if ( !*a1 )
      break;
    v5 = *v2;
    if ( !*v2 )
      goto LABEL_18;
    v6 = *a1 | 0x20;
    if ( (unsigned __int16)(v4 - 65) > 0x19u )
      v6 = *a1;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( v6 == 95 )
      v6 = 45;
    if ( v5 == 95 )
      v5 = 45;
    v7 = v6 - v5;
    if ( v7 )
      return v7 == 0;
    --v3;
    ++a1;
    ++v2;
    if ( v3 <= 0 )
    {
      v4 = *a1;
LABEL_18:
      if ( v4 )
      {
        v7 = 1;
        return v7 == 0;
      }
      break;
    }
  }
  return *v2 == 0;
}
