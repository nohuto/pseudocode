/*
 * XREFs of IsValidGroupingString @ 0x1800BA53C
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800AF834 (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidGroupingString(_WORD *a1)
{
  __int16 v1; // dx
  _WORD *v2; // rax
  unsigned int v3; // r8d

  v1 = *a1;
  v2 = a1;
  v3 = 0;
  while ( v1 )
  {
    if ( (unsigned __int16)(v1 - 48) > 9u )
      return 0LL;
    if ( *++v2 )
    {
      if ( *v2 != 59 )
        return 0LL;
      v1 = *++v2;
      if ( !*v2 )
        return 0LL;
    }
    else
    {
      v1 = 0;
    }
  }
  LOBYTE(v3) = (unsigned int)(v2 - a1) - 1 <= 8;
  return v3;
}
