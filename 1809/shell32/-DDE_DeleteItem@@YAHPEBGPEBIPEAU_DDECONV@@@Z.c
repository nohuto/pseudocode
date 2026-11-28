/*
 * XREFs of ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180491500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SHDeleteFilePidl @ 0x180193928 (SHDeleteFilePidl.c)
 *     ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x180493D38 (-_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z.c)
 */

__int64 __fastcall DDE_DeleteItem(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  WCHAR *v8; // rax
  __int64 v9; // rax
  WCHAR *v10; // rdx
  __int64 v11; // rax
  char *v12; // r9
  WCHAR v13; // r8
  WCHAR *v14; // rax
  WCHAR *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  WCHAR *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  char *v21; // rdx
  WCHAR v22; // r8
  WCHAR *v23; // rax
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = 0;
  if ( *a2 != 1 )
    return 0LL;
  _CheckForCurrentGroup(a3);
  *((_DWORD *)a3 + 8) = 1;
  PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)a3 + 24, &a1[a2[1]]);
  v7 = 260LL;
  v8 = pszPathOut;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = 260 - v7;
  if ( v7 )
  {
    v10 = &pszPathOut[v9];
    if ( v9 != 260 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L".lnk" - (char *)v10);
      do
      {
        if ( !v11 )
          break;
        v13 = *(WCHAR *)((char *)v10 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v10 = v13;
        --v11;
        ++v10;
        --v7;
      }
      while ( v7 );
    }
    v14 = v10 - 1;
    if ( v7 )
      v14 = v10;
    *v14 = 0;
    if ( v7 )
      v6 = SHDeleteFilePidl(pszPathOut);
  }
  PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)a3 + 24, &a1[a2[1]]);
  v15 = pszPathOut;
  v16 = 260LL;
  do
  {
    if ( !*v15 )
      break;
    ++v15;
    --v16;
  }
  while ( v16 );
  if ( !v16 )
    return v6;
  v17 = 260 - v16;
  v18 = &pszPathOut[260 - v16];
  v19 = 260 - v17;
  if ( 260 != v17 )
  {
    v20 = 2147483646LL;
    v21 = (char *)((char *)L".pif" - (char *)v18);
    do
    {
      if ( !v20 )
        break;
      v22 = *(WCHAR *)((char *)v18 + (_QWORD)v21);
      if ( !v22 )
        break;
      *v18 = v22;
      --v20;
      ++v18;
      --v19;
    }
    while ( v19 );
  }
  v23 = v18 - 1;
  if ( v19 )
    v23 = v18;
  *v23 = 0;
  if ( v19 )
    return v6 | DeleteFileW(pszPathOut);
  else
    return v6;
}
