/*
 * XREFs of IsValidGroupingString @ 0x1800D762C
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800CBBA8 (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidGroupingString(_WORD *a1)
{
  __int16 v1; // dx
  _WORD *v2; // rax

  v1 = *a1;
  v2 = a1;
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
  return (unsigned int)(v2 - a1) - 1 <= 8;
}
