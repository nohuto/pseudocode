/*
 * XREFs of sub_180212B34 @ 0x180212B34
 * Callers:
 *     sub_180212EE0 @ 0x180212EE0 (sub_180212EE0.c)
 * Callees:
 *     sub_1800B674C @ 0x1800B674C (sub_1800B674C.c)
 *     sub_180212908 @ 0x180212908 (sub_180212908.c)
 *     sub_18021313C @ 0x18021313C (sub_18021313C.c)
 *     sub_1802144F0 @ 0x1802144F0 (sub_1802144F0.c)
 */

__int64 __fastcall sub_180212B34(CHAR *lpszStart, CHAR *a2, _BYTE *a3)
{
  __int64 result; // rax
  int v6; // r14d
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  CHAR *v9; // rsi
  unsigned __int64 v10; // rdi
  LPSTR v11; // rax
  LPSTR v12; // r13
  unsigned __int64 v13; // r14
  CHAR *v14; // rcx
  LPSTR v15; // rax
  CHAR v16; // al
  CHAR *v17; // rdi
  LPSTR v18; // rax
  LPSTR v19; // rdi
  const CHAR *v20; // rdi
  BYTE v21; // cl
  CHAR *v22; // [rsp+88h] [rbp+48h] BYREF
  _BYTE *v23; // [rsp+90h] [rbp+50h]
  __int64 v24; // [rsp+98h] [rbp+58h] BYREF

  v23 = a3;
  v22 = a2;
  result = sub_1800B674C(lpszStart, 260LL, (__int64)&unk_180603A08);
  v6 = result;
  if ( (int)result < 0 )
    return result;
  v7 = 260LL;
  v24 = 260LL;
  v8 = -1LL;
  v22 = lpszStart;
  v9 = a3;
  v10 = (unsigned __int64)lpszStart;
  while ( 1 )
  {
    if ( !*v9 )
      goto LABEL_46;
    v11 = sub_180212908(v9);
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
        if ( v10 > (unsigned __int64)lpszStart && !(unsigned int)sub_18021313C(lpszStart) )
        {
          --v10;
          ++v7;
          v22 = (CHAR *)v10;
          v24 = v7;
          v6 = sub_1800B674C((_BYTE *)v10, v7, (__int64)&unk_180603A08);
        }
        goto LABEL_45;
      }
      goto LABEL_11;
    }
    if ( v8 != 2 )
      break;
    if ( *v9 != 46 || v9[1] != 46 )
      goto LABEL_32;
    if ( v10 > (unsigned __int64)lpszStart && !(unsigned int)sub_18021313C(lpszStart) )
    {
      v13 = v10 - 1;
      v14 = lpszStart;
      v10 = 0LL;
      while ( 1 )
      {
        v15 = sub_180212908(v14);
        if ( !v15 || (unsigned __int64)v15 >= v13 )
          break;
        v10 = (unsigned __int64)v15;
        v14 = v15 + 1;
      }
      v22 = (CHAR *)v10;
      if ( v10 )
      {
        v7 = (__int64)&lpszStart[-v10 + 260];
      }
      else
      {
        v10 = (unsigned __int64)lpszStart;
        v22 = lpszStart;
        v7 = 260LL;
      }
      v24 = v7;
      v6 = sub_1800B674C((_BYTE *)v10, v7, (__int64)&unk_180603A08);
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
  v6 = sub_1802144F0(v10, v7, (_DWORD)v9, v8, (__int64)&v22, (__int64)&v24);
  if ( v6 != -2147024774 || v8 != 1 || *v9 != 92 )
  {
    v7 = v24;
    goto LABEL_43;
  }
  v16 = v9[1];
  if ( v16 && (v16 != 46 || v9[2]) )
  {
    v7 = v24;
    if ( v24 == 1 && v16 == 46 && v9[2] == 46 )
    {
      v17 = v22;
      v7 = 0LL;
      v24 = 0LL;
      *v22 = 0;
      v10 = (unsigned __int64)(v17 + 1);
      v22 = (CHAR *)v10;
      v6 = 0;
LABEL_44:
      v9 += v8;
      goto LABEL_45;
    }
LABEL_43:
    v10 = (unsigned __int64)v22;
    goto LABEL_44;
  }
  v10 = (unsigned __int64)v22;
  v6 = 0;
  v8 = -1LL;
LABEL_46:
  if ( v6 < 0 )
  {
LABEL_47:
    sub_1800B674C(lpszStart, 260LL, (__int64)&unk_180603A08);
    if ( v6 == -2147024774 )
      return (unsigned int)-2147024690;
    return (unsigned int)v6;
  }
  if ( v10 > (unsigned __int64)lpszStart )
  {
    v18 = CharPrevA(lpszStart, (LPCSTR)v10);
    while ( 1 )
    {
      v19 = v18;
      if ( *v18 != 46 )
        break;
      if ( v18 == lpszStart )
      {
        *v18 = 0;
        goto LABEL_60;
      }
      v18 = CharPrevA(lpszStart, v18);
      if ( *v18 == 42 )
        goto LABEL_60;
      *v19 = 0;
    }
  }
  do
LABEL_60:
    ++v8;
  while ( lpszStart[v8] );
  v20 = &lpszStart[v8];
  if ( &lpszStart[v8] >= lpszStart + 7 && !(unsigned int)o__strnicmp(v20 - 7, "::$DATA", 7LL) )
    *((_BYTE *)v20 - 7) = 0;
  v21 = *lpszStart;
  if ( !*lpszStart )
  {
    *(_WORD *)lpszStart = 92;
    v21 = 92;
  }
  if ( !IsDBCSLeadByte(v21)
    && (unsigned int)o_isalpha((unsigned __int8)*lpszStart)
    && lpszStart[1] == 58
    && !lpszStart[2] )
  {
    *((_WORD *)lpszStart + 1) = 92;
  }
  if ( *v23 == 92 && v23[1] == 92 && v23[2] != 63 && *lpszStart == 92 && !lpszStart[1] )
    *(_WORD *)(lpszStart + 1) = 92;
  return 0LL;
}
