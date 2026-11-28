/*
 * XREFs of ?ScTrimString@@YAXPEAD@Z @ 0x1C0025710
 * Callers:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C0025638 (-ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 * Callees:
 *     memmove @ 0x1C000A300 (memmove.c)
 */

void __fastcall ScTrimString(char *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  int v4; // eax
  char *v5; // rdi
  int v6; // ebp
  __int64 v7; // rdi

  v1 = -1LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( (_DWORD)v3 )
  {
    v4 = v3 - 1;
    if ( v4 >= 0 )
    {
      v5 = &a1[v4];
      do
      {
        if ( !isspace(*v5) )
          break;
        *v5-- = 0;
      }
      while ( v5 - a1 >= 0 );
    }
    do
      ++v1;
    while ( a1[v1] );
    if ( (_DWORD)v1 )
    {
      v6 = 0;
      if ( (int)v1 > 0 )
      {
        v7 = 0LL;
        do
        {
          if ( !isspace(a1[v7]) )
            break;
          ++v6;
          ++v7;
        }
        while ( v7 < (int)v1 );
      }
      memmove(a1, &a1[v6], (int)v1 - v6 + 1);
    }
  }
}
