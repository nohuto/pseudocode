/*
 * XREFs of ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800FCCEC
 * Callers:
 *     PathMatchSpecA @ 0x1800FD280 (PathMatchSpecA.c)
 *     PathMatchSpecExA @ 0x1800FD290 (PathMatchSpecExA.c)
 * Callees:
 *     LocalFree @ 0x180039530 (LocalFree.c)
 *     StrDupA @ 0x18003A0F0 (StrDupA.c)
 *     StrChrA @ 0x18004E1C0 (StrChrA.c)
 *     PathMatchSingleSpec_0 @ 0x1800FCB70 (PathMatchSingleSpec_0.c)
 */

__int64 __fastcall PathMatchSpecHelper(CHAR *a1, const char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  PSTR v6; // rax
  PSTR v7; // rsi
  CHAR *i; // rbp
  PSTR v9; // rax
  PSTR v10; // rdi

  v3 = 0;
  if ( a2 && a1 )
  {
    if ( *a2 )
    {
      v6 = StrDupA(a2);
      v7 = v6;
      if ( v6 )
      {
        for ( i = v6; ; i = v10 + 1 )
        {
          v9 = StrChrA(i, 0x3Bu);
          v10 = v9;
          if ( v9 )
            *v9 = 0;
          if ( (unsigned int)PathMatchSingleSpec_0(a1, (BYTE *)i, a3) )
            break;
          if ( !v10 )
            goto LABEL_13;
        }
        v3 = 1;
LABEL_13:
        LocalFree(v7);
      }
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
