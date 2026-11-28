/*
 * XREFs of ?_SkipNullTermString@CFONProps@@AEAAJPEAPEADPEBX@Z @ 0x18039C604
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x18039C1A4 (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFONProps::_SkipNullTermString(CFONProps *this, char **a2, char *a3)
{
  char *v3; // rcx
  char *v4; // rax

  v3 = *a2;
  if ( *a2 >= a3 )
    return 2147500037LL;
  v4 = *a2;
  do
  {
    if ( !*v3 )
      break;
    *a2 = ++v3;
    v4 = v3;
  }
  while ( v3 < a3 );
  if ( v4 >= a3 || *v4 )
    return 2147500037LL;
  *a2 = v4 + 1;
  return 0LL;
}
