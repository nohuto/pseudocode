/*
 * XREFs of StrDupA @ 0x180043D70
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800DA38C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 * Callees:
 *     LocalAlloc @ 0x180026DC0 (LocalAlloc.c)
 *     StringCopyWorkerA @ 0x180043DD8 (StringCopyWorkerA.c)
 *     lstrlenA @ 0x180043E30 (lstrlenA.c)
 */

PSTR __stdcall StrDupA(PCSTR pszSrch)
{
  CHAR *v1; // r10
  SIZE_T v3; // rbx
  char *v4; // rax
  size_t *v5; // r8
  size_t v7; // [rsp+20h] [rbp-18h]

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenA(pszSrch) + 1;
    v4 = (char *)LocalAlloc(0x40u, v3);
    v1 = v4;
    if ( v4 )
    {
      if ( v3 - 1 > 0x7FFFFFFE )
      {
        if ( v3 )
          *v4 = 0;
      }
      else
      {
        StringCopyWorkerA(v4, v3, v5, pszSrch, v7);
      }
    }
  }
  return v1;
}
