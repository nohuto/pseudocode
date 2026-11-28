/*
 * XREFs of ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D2B84
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D2F18 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     PathCanonicalizeA @ 0x1800D4160 (PathCanonicalizeA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800033F0 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     IsDBCSLeadByte @ 0x180050230 (IsDBCSLeadByte.c)
 *     CharPrevA @ 0x18007B8D0 (CharPrevA.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x1800D2B0C (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1800D31E8 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z @ 0x1800D3874 (-StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeA(LPSTR a1, char *a2, char *a3)
{
  __int64 result; // rax
  int v6; // r14d
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r15
  char *v9; // rsi
  LPSTR v10; // rdi
  LPSTR v11; // rax
  LPSTR v12; // r13
  char *v13; // r14
  CHAR *v14; // rcx
  LPSTR v15; // rax
  char v16; // al
  char *v17; // rdi
  LPSTR v18; // rax
  LPSTR v19; // rdi
  char *v20; // rdi
  BYTE v21; // cl
  unsigned int v22; // [rsp+30h] [rbp-10h]
  char *v23; // [rsp+88h] [rbp+48h] BYREF
  const char *v24; // [rsp+90h] [rbp+50h]
  unsigned __int64 v25; // [rsp+98h] [rbp+58h] BYREF

  v24 = a3;
  v23 = a2;
  result = StringCchCopyA(a1, 260LL, pszBase);
  v6 = result;
  if ( (int)result < 0 )
    return result;
  v7 = 260LL;
  v25 = 260LL;
  v8 = -1LL;
  v23 = a1;
  v9 = a3;
  v10 = a1;
  while ( 1 )
  {
    if ( !*v9 )
      goto LABEL_46;
    v11 = MbsChrWorker(v9);
    v12 = v11;
    if ( v11 )
    {
      v8 = v11 - v9;
    }
    else
    {
      do
        ++v8;
      while ( v9[v8] );
    }
    if ( v8 > 0x100 )
    {
      v6 = -2147024690;
      goto LABEL_47;
    }
    if ( v8 == 1 )
    {
      if ( *v9 != 46 )
        goto LABEL_32;
      if ( !v11 )
      {
        ++v9;
        if ( v10 > a1 && !(unsigned int)PathCchIsRootA(a1) )
        {
          --v10;
          ++v7;
          v23 = v10;
          v25 = v7;
          v6 = StringCchCopyA(v10, v7, pszBase);
        }
        goto LABEL_45;
      }
      goto LABEL_11;
    }
    if ( v8 != 2 )
      break;
    if ( *v9 != 46 || v9[1] != 46 )
      goto LABEL_32;
    if ( v10 > a1 && !(unsigned int)PathCchIsRootA(a1) )
    {
      v13 = v10 - 1;
      v14 = a1;
      v10 = 0LL;
      while ( 1 )
      {
        v15 = MbsChrWorker(v14);
        if ( !v15 || v15 >= v13 )
          break;
        v10 = v15;
        v14 = v15 + 1;
      }
      v23 = v10;
      if ( v10 )
      {
        v7 = a1 - v10 + 260;
      }
      else
      {
        v10 = a1;
        v23 = a1;
        v7 = 260LL;
      }
      v25 = v7;
      v6 = StringCchCopyA(v10, v7, pszBase);
LABEL_29:
      v9 += 2;
      goto LABEL_45;
    }
    if ( !v12 )
      goto LABEL_29;
LABEL_11:
    v9 = v12 + 1;
LABEL_45:
    v8 = -1LL;
    if ( v6 < 0 )
      goto LABEL_46;
  }
  if ( !v8 )
    v8 = *v9 == 92;
LABEL_32:
  v6 = StringCchCopyNExA(v10, v7, v9, v8, &v23, &v25, v22);
  if ( v6 != -2147024774 || v8 != 1 || *v9 != 92 )
  {
    v7 = v25;
    goto LABEL_43;
  }
  v16 = v9[1];
  if ( v16 && (v16 != 46 || v9[2]) )
  {
    v7 = v25;
    if ( v25 == 1 && v16 == 46 && v9[2] == 46 )
    {
      v17 = v23;
      v7 = 0LL;
      v25 = 0LL;
      *v23 = 0;
      v10 = v17 + 1;
      v23 = v10;
      v6 = 0;
LABEL_44:
      v9 += v8;
      goto LABEL_45;
    }
LABEL_43:
    v10 = v23;
    goto LABEL_44;
  }
  v10 = v23;
  v6 = 0;
  v8 = -1LL;
LABEL_46:
  if ( v6 < 0 )
  {
LABEL_47:
    StringCchCopyA(a1, 260LL, pszBase);
    if ( v6 == -2147024774 )
      return (unsigned int)-2147024690;
    return (unsigned int)v6;
  }
  if ( v10 > a1 )
  {
    v18 = CharPrevA(a1, v10);
    while ( 1 )
    {
      v19 = v18;
      if ( *v18 != 46 )
        break;
      if ( v18 == a1 )
      {
        *v18 = 0;
        goto LABEL_60;
      }
      v18 = CharPrevA(a1, v18);
      if ( *v18 == 42 )
        goto LABEL_60;
      *v19 = 0;
    }
  }
  do
LABEL_60:
    ++v8;
  while ( a1[v8] );
  v20 = &a1[v8];
  if ( &a1[v8] >= a1 + 7 && !_strnicmp(v20 - 7, "::$DATA", 7uLL) )
    *(v20 - 7) = 0;
  v21 = *a1;
  if ( !*a1 )
  {
    *(_WORD *)a1 = 92;
    v21 = 92;
  }
  if ( !IsDBCSLeadByte(v21) && isalpha((unsigned __int8)*a1) && a1[1] == 58 && !a1[2] )
    *((_WORD *)a1 + 1) = 92;
  if ( *v24 == 92 && v24[1] == 92 && v24[2] != 63 && *a1 == 92 && !a1[1] )
    *(_WORD *)(a1 + 1) = 92;
  return 0LL;
}
