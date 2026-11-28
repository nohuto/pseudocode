/*
 * XREFs of ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x18039C3B4
 * Callers:
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18039D438 (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbLengthW(const wchar_t *psz, unsigned __int64 pcbLength, unsigned __int64 *a3)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  signed int v5; // ecx

  v3 = 0LL;
  if ( psz )
  {
    v4 = 130LL;
    do
    {
      if ( !*psz )
        break;
      ++psz;
      --v4;
    }
    while ( v4 );
    v5 = v4 == 0 ? 0x80070057 : 0;
    if ( v4 )
      v3 = 130 - v4;
    else
      v3 = 0LL;
  }
  else
  {
    v5 = -2147024809;
  }
  if ( a3 )
  {
    if ( v5 < 0 )
      *a3 = 0LL;
    else
      *a3 = 2 * v3;
  }
  return (unsigned int)v5;
}
