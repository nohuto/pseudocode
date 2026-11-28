/*
 * XREFs of sub_1804B98B0 @ 0x1804B98B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     Win32DeleteFile_0 @ 0x1801B516C (Win32DeleteFile_0.c)
 *     sub_1804BC118 @ 0x1804BC118 (sub_1804BC118.c)
 */

__int64 __fastcall sub_1804B98B0(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  WCHAR *v8; // rax
  __int64 v9; // rax
  WCHAR *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v13; // r9
  WCHAR v14; // ax
  WCHAR *v15; // rax
  __int64 v16; // rcx
  WCHAR *v17; // rdx
  __int64 v18; // rax
  WCHAR *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  char *v22; // rax
  WCHAR v23; // r8
  WCHAR *v24; // rax
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = 0;
  if ( *a2 == 1 )
  {
    sub_1804BC118(a3);
    *(_DWORD *)(a3 + 32) = 1;
    PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)(a3 + 48), (PCWSTR)(a1 + 2LL * (unsigned int)a2[1]));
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
    if ( v7 )
      v9 = 260 - v7;
    else
      v9 = 0LL;
    if ( v7 )
    {
      v10 = &pszPathOut[v9];
      v11 = 260 - v9;
      if ( v9 != 260 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L".lnk" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
        v15 = v10;
      *v15 = 0;
      if ( v11 )
        v6 = Win32DeleteFile_0(pszPathOut);
    }
    PathCchCombine(pszPathOut, 0x104uLL, (PCWSTR)(a3 + 48), (PCWSTR)(a1 + 2LL * (unsigned int)a2[1]));
    v16 = 260LL;
    v17 = pszPathOut;
    do
    {
      if ( !*v17 )
        break;
      ++v17;
      --v16;
    }
    while ( v16 );
    if ( v16 )
      v18 = 260 - v16;
    else
      v18 = 0LL;
    if ( v16 )
    {
      v19 = &pszPathOut[v18];
      v20 = 260 - v18;
      if ( 260 != v18 )
      {
        v21 = 2147483646LL;
        v22 = (char *)((char *)L".pif" - (char *)v19);
        do
        {
          if ( !v21 )
            break;
          v23 = *(WCHAR *)((char *)v19 + (_QWORD)v22);
          if ( !v23 )
            break;
          *v19 = v23;
          --v21;
          ++v19;
          --v20;
        }
        while ( v20 );
      }
      v24 = v19 - 1;
      if ( v20 )
        v24 = v19;
      *v24 = 0;
      if ( v20 )
        v6 |= DeleteFileW(pszPathOut);
    }
  }
  return v6;
}
