/*
 * XREFs of GetIDATE @ 0x180018010
 * Callers:
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall GetIDATE(_WORD *a1)
{
  int v1; // eax
  _WORD *v2; // rdx
  int v3; // r8d
  int v5; // ecx

  v1 = (unsigned __int16)*a1;
  v2 = a1 + 1;
  v3 = 0;
  if ( !*a1 )
    return -1;
  while ( *v2 != 100 )
  {
    switch ( *v2 )
    {
      case 'M':
        return v3 != 0 ? 2 : 0;
      case 'y':
        v3 = 1;
        break;
      case '\'':
        do
        {
          ++v2;
          --v1;
        }
        while ( v1 > 0 && *v2 && *v2 != 39 );
        if ( !v1 )
          return -1;
        break;
    }
    --v1;
    ++v2;
LABEL_7:
    if ( v1 <= 0 )
      return -1;
  }
  v5 = 0;
  if ( v1 > 0 )
  {
    do
    {
      if ( *v2 != 100 )
        break;
      ++v5;
      ++v2;
      --v1;
    }
    while ( v1 > 0 );
    if ( v5 >= 3 )
      goto LABEL_7;
  }
  return 1;
}
