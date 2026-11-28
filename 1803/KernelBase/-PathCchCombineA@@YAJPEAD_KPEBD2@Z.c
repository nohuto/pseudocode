/*
 * XREFs of ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800BE8A4
 * Callers:
 *     PathCombineA @ 0x1800BF4C0 (PathCombineA.c)
 *     PathAppendA @ 0x1800BFA90 (PathAppendA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180004258 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     IsDBCSLeadByte @ 0x18001B980 (IsDBCSLeadByte.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x18007525C (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800BE520 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x1800BEE38 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 */

__int64 __fastcall PathCchCombineA(char *a1, char *a2, const char *a3, BYTE *a4)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rbx
  char *v6; // rdi
  int v10; // ebx
  __int64 v11; // rsi
  const char *v12; // r8
  char *v13; // rdx
  char *v14; // rcx
  char *v16; // [rsp+20h] [rbp-168h] BYREF
  char *v17; // [rsp+28h] [rbp-160h] BYREF
  _BYTE v18[272]; // [rsp+30h] [rbp-158h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( a3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    if ( v4 >= 0x104 )
      goto LABEL_8;
    if ( v4 )
      ++v4;
    if ( !a4 )
    {
LABEL_17:
      v11 = v5 + v4;
      if ( v5 + v4 <= 0x104 )
      {
        v18[0] = 0;
        v11 = 260LL;
        v6 = v18;
      }
      else
      {
        v6 = (char *)LocalAlloc(0x40u, v5 + v4);
        if ( !v6 )
        {
          v10 = -2147024882;
          goto LABEL_41;
        }
      }
      if ( v4 )
      {
        if ( !v5 )
        {
          v12 = a3;
LABEL_39:
          v14 = v6;
          v13 = (char *)v11;
          goto LABEL_40;
        }
        if ( *a4 == 92 )
          goto LABEL_29;
        if ( IsDBCSLeadByte(*a4) || !isalpha(*a4) || a4[1] != 58 )
        {
          v10 = StringCchCopyA(v6, v11, a3);
          if ( v10 < 0 )
            goto LABEL_41;
          v10 = PathCchAddBackslashExA(v6, v11, &v16, (unsigned __int64 *)&v17);
          if ( v10 < 0 )
            goto LABEL_41;
          v13 = v17;
          v12 = (const char *)a4;
          v14 = v16;
          goto LABEL_40;
        }
        if ( *a4 == 92 )
        {
LABEL_29:
          if ( a4[1] != 92 )
          {
            v10 = StringCchCopyA(v6, v11, a3);
            if ( v10 < 0 )
              goto LABEL_41;
            v10 = PathCchStripToRootA(v6, v11);
            if ( v10 < 0 )
              goto LABEL_41;
            v10 = PathCchAddBackslashExA(v6, v11, &v17, (unsigned __int64 *)&v16);
            if ( v10 < 0 )
              goto LABEL_41;
            v13 = v16;
            v12 = (const char *)(a4 + 1);
            v14 = v17;
LABEL_40:
            v10 = StringCchCopyA(v14, (__int64)v13, v12);
            if ( v10 < 0 )
              goto LABEL_41;
LABEL_42:
            v10 = PathCchCanonicalizeA(a1, a2, v6);
            goto LABEL_43;
          }
        }
      }
      else if ( !v5 )
      {
        goto LABEL_42;
      }
      v12 = (const char *)a4;
      goto LABEL_39;
    }
LABEL_12:
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    if ( v5 < 0x104 )
    {
      if ( v5 )
        ++v5;
      goto LABEL_17;
    }
LABEL_8:
    v10 = -2147024690;
    goto LABEL_41;
  }
  if ( a4 )
    goto LABEL_12;
  v10 = -2147024809;
LABEL_41:
  StringCchCopyA(a1, 260LL, pszBase);
LABEL_43:
  if ( v6 != v18 )
    LocalFree(v6);
  return (unsigned int)v10;
}
