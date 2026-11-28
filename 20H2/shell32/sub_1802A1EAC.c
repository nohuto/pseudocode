/*
 * XREFs of sub_1802A1EAC @ 0x1802A1EAC
 * Callers:
 *     sub_1802A3258 @ 0x1802A3258 (sub_1802A3258.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E4D30 @ 0x1801E4D30 (sub_1801E4D30.c)
 *     sub_1802A0E34 @ 0x1802A0E34 (sub_1802A0E34.c)
 */

int __fastcall sub_1802A1EAC(__int64 a1, const WCHAR *a2)
{
  WCHAR *v4; // rax
  unsigned int v5; // esi
  unsigned int *v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // rdi
  DWORD v9; // edi
  WCHAR *v10; // r14
  DWORD v11; // ebx
  DWORD v12; // r13d
  int v13; // r12d
  WCHAR *v14; // rax
  WCHAR *v15; // rsi
  DWORD PrivateProfileSectionW; // eax
  unsigned int v17; // ecx
  int v18; // eax
  const WCHAR *v19; // r13
  const WCHAR *i; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // r9
  __int64 v24; // rax
  WCHAR *v25; // rbx
  DWORD v26; // r12d
  int v27; // r14d
  DWORD v28; // eax
  unsigned int v29; // ecx
  int v30; // eax
  const WCHAR *j; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned __int64 v34; // r9
  __int64 v35; // rax
  __int64 nSize; // [rsp+20h] [rbp-E0h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR psz2[5]; // [rsp+38h] [rbp-C8h]
  PCWSTR v40[6]; // [rsp+60h] [rbp-A0h]
  WCHAR ReturnedString[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  pszPathIn = a2;
  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  v40[0] = L"0";
  v40[1] = L"N";
  v40[2] = L"No";
  v40[3] = L"F";
  v40[4] = L"False";
  memset(pszPathOut, 0, 0x208uLL);
  memset(ReturnedString, 0, 0x208uLL);
  LODWORD(v4) = PathCchCombine(pszPathOut, 0x104uLL, a2, L"autorun.inf");
  if ( (int)v4 >= 0 )
  {
    v5 = 0;
    v6 = (unsigned int *)&unk_1805D4A90;
    do
    {
      GetPrivateProfileStringW(L"Content", *((LPCWSTR *)v6 - 1), &pszStart, ReturnedString, 0x104u, pszPathOut);
      v7 = 0;
      v8 = 0LL;
      do
      {
        if ( StrCmpIW(ReturnedString, psz2[v8]) )
        {
          if ( !StrCmpIW(ReturnedString, v40[v8]) )
            *(_DWORD *)(a1 + 84) |= *v6;
        }
        else
        {
          *(_DWORD *)(a1 + 80) |= *v6;
          sub_1802A0E34(a1, *v6);
        }
        ++v7;
        ++v8;
      }
      while ( v7 < 5 );
      ++v5;
      v6 += 4;
    }
    while ( v5 < 3 );
    v9 = 512;
    v10 = 0LL;
    v11 = 512;
    do
    {
      v12 = v11;
      v13 = 0;
      v14 = (WCHAR *)LocalAlloc(0x40u, 2LL * v11);
      v15 = v14;
      if ( !v14 )
        break;
      PrivateProfileSectionW = GetPrivateProfileSectionW(L"ExclusiveContentPaths", v14, v11, pszPathOut);
      if ( PrivateProfileSectionW )
      {
        if ( PrivateProfileSectionW == v11 - 2 )
        {
          v17 = 2 * v11;
          v13 = 0;
          v18 = 2 * v11;
          if ( 2 * v11 <= v11 )
            v18 = v11;
          v11 = v18;
          LOBYTE(v13) = v17 > v12;
        }
        else
        {
          v10 = v15;
          v15 = 0LL;
        }
      }
      LocalFree(v15);
      v15 = 0LL;
    }
    while ( v13 );
    v19 = pszPathIn;
    if ( v10 )
    {
      for ( i = v10; *i != (_WORD)v15; i += v24 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, v19, i) >= 0 )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( ReturnedString[v23] != (_WORD)v15 );
          if ( (int)sub_180062A10(v22, v21, ReturnedString, v23, nSize, (char **)&pszPathIn) >= 0
            && (int)sub_1801E4D30((__int64 *)(a1 + 88), (__int64)pszPathIn, 0LL) < 0 )
          {
            CoTaskMemFree((LPVOID)pszPathIn);
          }
        }
        v24 = -1LL;
        do
          ++v24;
        while ( i[v24] != (_WORD)v15 );
      }
      LocalFree(v10);
    }
    v25 = v15;
    do
    {
      v26 = v9;
      v27 = (int)v15;
      v4 = (WCHAR *)LocalAlloc(0x40u, 2LL * v9);
      v15 = v4;
      if ( !v4 )
        break;
      v28 = GetPrivateProfileSectionW(L"IgnoreContentPaths", v4, v9, pszPathOut);
      if ( v28 )
      {
        if ( v28 == v9 - 2 )
        {
          v29 = 2 * v9;
          v27 = 0;
          v30 = 2 * v9;
          if ( 2 * v9 <= v9 )
            v30 = v9;
          v9 = v30;
          LOBYTE(v27) = v29 > v26;
        }
        else
        {
          v25 = v15;
          v15 = 0LL;
        }
      }
      LODWORD(v4) = (unsigned int)LocalFree(v15);
      LODWORD(v15) = 0;
    }
    while ( v27 );
    if ( v25 )
    {
      for ( j = v25; *j != (_WORD)v15; j += v35 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, v19, j) >= 0 )
        {
          v34 = -1LL;
          do
            ++v34;
          while ( ReturnedString[v34] != (_WORD)v15 );
          if ( (int)sub_180062A10(v33, v32, ReturnedString, v34, nSize, (char **)&pszPathIn) >= 0
            && (int)sub_1801E4D30((__int64 *)(a1 + 96), (__int64)pszPathIn, 0LL) < 0 )
          {
            CoTaskMemFree((LPVOID)pszPathIn);
          }
        }
        v35 = -1LL;
        do
          ++v35;
        while ( j[v35] != (_WORD)v15 );
      }
      LODWORD(v4) = (unsigned int)LocalFree(v25);
    }
  }
  return (int)v4;
}
