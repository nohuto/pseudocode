/*
 * XREFs of IsFileTypeNameValid @ 0x1800E04A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall IsFileTypeNameValid(_WORD *a1)
{
  unsigned __int64 v2; // rcx
  __int16 *v3; // rcx
  __int16 v4; // ax

  if ( a1 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a1[v2] );
    if ( v2 <= 0x40 )
    {
      v3 = a1 + 1;
      if ( *a1 == 46 )
      {
        v4 = *v3;
        if ( *v3 )
        {
          while ( 1 )
          {
            ++v3;
            if ( v4 == 46 || v4 == 92 )
              break;
            v4 = *v3;
            if ( !*v3 )
              return 1;
          }
        }
      }
    }
  }
  return 0;
}
