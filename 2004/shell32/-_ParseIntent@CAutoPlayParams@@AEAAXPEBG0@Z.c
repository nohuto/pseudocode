/*
 * XREFs of ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x1802A14EC
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802A2898 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801E3E20 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x1802A0474 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 */

void __fastcall CAutoPlayParams::_ParseIntent(CAutoPlayParams *this, PCWSTR pszPathIn, const unsigned __int16 *a3)
{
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
  WCHAR *v28; // rax
  DWORD v29; // eax
  unsigned int v30; // ecx
  int v31; // eax
  const WCHAR *j; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int64 v35; // r9
  __int64 v36; // rax
  __int64 nSize; // [rsp+20h] [rbp-E0h]
  PCWSTR pszPathIna; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR psz2[5]; // [rsp+38h] [rbp-C8h]
  PCWSTR v40[6]; // [rsp+60h] [rbp-A0h]
  WCHAR ReturnedString[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  pszPathIna = pszPathIn;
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
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"autorun.inf") >= 0 )
  {
    v5 = 0;
    v6 = (unsigned int *)&unk_1805D4AA0;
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
            *((_DWORD *)this + 21) |= *v6;
        }
        else
        {
          *((_DWORD *)this + 20) |= *v6;
          CAutoPlayParams::_FoundContent(this, *v6);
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
    v19 = pszPathIna;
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
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v22, v21, ReturnedString, v23, nSize, (char **)&pszPathIna) >= 0
            && (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                      (HDPA *)this + 11,
                      (void *)pszPathIna,
                      0LL) < 0 )
          {
            CoTaskMemFree((LPVOID)pszPathIna);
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
      v28 = (WCHAR *)LocalAlloc(0x40u, 2LL * v9);
      v15 = v28;
      if ( !v28 )
        break;
      v29 = GetPrivateProfileSectionW(L"IgnoreContentPaths", v28, v9, pszPathOut);
      if ( v29 )
      {
        if ( v29 == v9 - 2 )
        {
          v30 = 2 * v9;
          v27 = 0;
          v31 = 2 * v9;
          if ( 2 * v9 <= v9 )
            v31 = v9;
          v9 = v31;
          LOBYTE(v27) = v30 > v26;
        }
        else
        {
          v25 = v15;
          v15 = 0LL;
        }
      }
      LocalFree(v15);
      LODWORD(v15) = 0;
    }
    while ( v27 );
    if ( v25 )
    {
      for ( j = v25; *j != (_WORD)v15; j += v36 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, v19, j) >= 0 )
        {
          v35 = -1LL;
          do
            ++v35;
          while ( ReturnedString[v35] != (_WORD)v15 );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v34, v33, ReturnedString, v35, nSize, (char **)&pszPathIna) >= 0
            && (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                      (HDPA *)this + 12,
                      (void *)pszPathIna,
                      0LL) < 0 )
          {
            CoTaskMemFree((LPVOID)pszPathIna);
          }
        }
        v36 = -1LL;
        do
          ++v36;
        while ( j[v36] != (_WORD)v15 );
      }
      LocalFree(v25);
    }
  }
}
