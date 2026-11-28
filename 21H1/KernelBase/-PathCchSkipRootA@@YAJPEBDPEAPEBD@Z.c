/*
 * XREFs of ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800DA030
 * Callers:
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x1800D9F74 (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x1800DA134 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     PathSkipRootA @ 0x1800DB6D0 (PathSkipRootA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B2C0 (IsDBCSLeadByte.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800D976C (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800DA1DC (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 */

__int64 __fastcall PathCchSkipRootA(const char *a1, const char **a2)
{
  const char *v3; // rbx
  LPCSTR v4; // rsi
  LPSTR v5; // rax
  LPSTR v6; // rdi
  CHAR *v7; // rsi
  LPSTR v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  LPCSTR lpsz; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  if ( a1 && *a1 && a2 )
  {
    *a2 = 0LL;
    if ( (unsigned int)PathIsUNCExA(a1, &lpsz) )
    {
      v4 = lpsz;
      v5 = MbsChrWorker((LPSTR)lpsz);
      v6 = v5;
      if ( !v5 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v4[v10] );
        v3 = &v4[v10];
        goto LABEL_22;
      }
      v7 = v5 + 1;
      v8 = MbsChrWorker(v5 + 1);
      v3 = v8;
      if ( !v8 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( v6[v9] );
        v3 = &v6[v9];
        goto LABEL_22;
      }
      if ( v8 != v7 )
        goto LABEL_21;
LABEL_22:
      *a2 = v3;
      return 0LL;
    }
    if ( *v3 == 92 && v3[1] != 92 )
    {
LABEL_21:
      ++v3;
      goto LABEL_22;
    }
    if ( !IsDBCSLeadByte(*v3) && isalpha(*(unsigned __int8 *)v3) && v3[1] == 58 )
    {
      v3 += 2;
      if ( *v3 != 92 )
        goto LABEL_22;
      goto LABEL_21;
    }
  }
  return 2147942487LL;
}
