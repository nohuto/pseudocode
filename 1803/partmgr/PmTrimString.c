/*
 * XREFs of PmTrimString @ 0x1C0020F60
 * Callers:
 *     PmAnsiToUnicodeString @ 0x1C0020E80 (PmAnsiToUnicodeString.c)
 * Callees:
 *     memmove @ 0x1C000A300 (memmove.c)
 */

int __fastcall PmTrimString(_BYTE *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  char *v4; // rdi
  int v5; // ebp
  __int64 v6; // rdi

  v1 = -1LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( (_DWORD)v3 )
  {
    LODWORD(v3) = v3 - 1;
    if ( (int)v3 >= 0 )
    {
      v4 = &a1[(int)v3];
      do
      {
        LODWORD(v3) = isspace(*v4);
        if ( !(_DWORD)v3 )
          break;
        *v4-- = 0;
      }
      while ( v4 - a1 >= 0 );
    }
    do
      ++v1;
    while ( a1[v1] );
    if ( (_DWORD)v1 )
    {
      v5 = 0;
      if ( (int)v1 > 0 )
      {
        v6 = 0LL;
        do
        {
          if ( !isspace((char)a1[v6]) )
            break;
          ++v5;
          ++v6;
        }
        while ( v6 < (int)v1 );
      }
      LODWORD(v3) = (unsigned int)memmove(a1, &a1[v5], (int)v1 - v5 + 1);
    }
  }
  return v3;
}
