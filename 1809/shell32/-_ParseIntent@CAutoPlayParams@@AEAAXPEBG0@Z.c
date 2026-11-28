/*
 * XREFs of ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18026C88C
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x18026DC08 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1801BF0E8 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x18026B810 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 */

void __fastcall CAutoPlayParams::_ParseIntent(CAutoPlayParams *this, PCWSTR pszPathIn, const unsigned __int16 *a3)
{
  unsigned int *v5; // rbx
  unsigned int i; // esi
  unsigned int v7; // r14d
  __int64 v8; // rdi
  DWORD v9; // edi
  WCHAR *v10; // rsi
  DWORD v11; // ebx
  int v12; // r12d
  DWORD v13; // r13d
  WCHAR *v14; // rax
  WCHAR *v15; // r14
  DWORD PrivateProfileSectionW; // eax
  unsigned int v17; // ecx
  int v18; // eax
  const WCHAR *v19; // r13
  const WCHAR *j; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // r9
  WCHAR *v24; // r14
  __int64 v25; // rax
  bool v26; // zf
  WCHAR *v27; // rsi
  int v28; // r14d
  DWORD v29; // r12d
  WCHAR *v30; // rax
  WCHAR *v31; // rbx
  DWORD v32; // eax
  unsigned int v33; // ecx
  int v34; // eax
  const WCHAR *k; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned __int64 v38; // r9
  WCHAR *v39; // rdi
  __int64 v40; // rax
  __int64 nSize; // [rsp+20h] [rbp-E0h]
  PCWSTR pszPathIna; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR psz2[5]; // [rsp+38h] [rbp-C8h]
  PCWSTR v44[6]; // [rsp+60h] [rbp-A0h]
  WCHAR ReturnedString[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  pszPathIna = pszPathIn;
  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  v44[0] = L"0";
  v44[1] = L"N";
  v44[2] = L"No";
  v44[3] = L"F";
  v44[4] = L"False";
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"autorun.inf") >= 0 )
  {
    v5 = (unsigned int *)&unk_1805A8720;
    for ( i = 0; i < 3; ++i )
    {
      GetPrivateProfileStringW(L"Content", *((LPCWSTR *)v5 - 1), &pszStart, ReturnedString, 0x104u, pszPathOut);
      v7 = 0;
      v8 = 0LL;
      do
      {
        if ( StrCmpIW(ReturnedString, psz2[v8]) )
        {
          if ( !StrCmpIW(ReturnedString, v44[v8]) )
            *((_DWORD *)this + 21) |= *v5;
        }
        else
        {
          *((_DWORD *)this + 20) |= *v5;
          CAutoPlayParams::_FoundContent(this, *v5);
        }
        ++v7;
        ++v8;
      }
      while ( v7 < 5 );
      v5 += 4;
    }
    v9 = 512;
    v10 = 0LL;
    v11 = 512;
    do
    {
      v12 = 0;
      v13 = v11;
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
          v18 = 2 * v11;
          if ( 2 * v11 <= v11 )
            v18 = v11;
          v11 = v18;
          LOBYTE(v12) = v17 > v13;
        }
        else
        {
          v10 = v15;
          v15 = 0LL;
        }
      }
      LocalFree(v15);
    }
    while ( v12 );
    v19 = pszPathIna;
    if ( v10 )
    {
      for ( j = v10; *j; j += v25 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, v19, j) >= 0 )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( ReturnedString[v23] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v22, v21, ReturnedString, v23, nSize, (char **)&pszPathIna) >= 0 )
          {
            v24 = (WCHAR *)pszPathIna;
            if ( (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                        (HDPA *)this + 11,
                        (void *)pszPathIna,
                        0LL) < 0 )
              CoTaskMemFree(v24);
          }
        }
        v25 = -1LL;
        do
          v26 = j[++v25] == 0;
        while ( !v26 );
      }
      LocalFree(v10);
    }
    v27 = 0LL;
    do
    {
      v28 = 0;
      v29 = v9;
      v30 = (WCHAR *)LocalAlloc(0x40u, 2LL * v9);
      v31 = v30;
      if ( !v30 )
        break;
      v32 = GetPrivateProfileSectionW(L"IgnoreContentPaths", v30, v9, pszPathOut);
      if ( v32 )
      {
        if ( v32 == v9 - 2 )
        {
          v33 = 2 * v9;
          v34 = 2 * v9;
          if ( 2 * v9 <= v9 )
            v34 = v9;
          v9 = v34;
          LOBYTE(v28) = v33 > v29;
        }
        else
        {
          v27 = v31;
          v31 = 0LL;
        }
      }
      LocalFree(v31);
    }
    while ( v28 );
    if ( v27 )
    {
      for ( k = v27; *k; k += v40 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, v19, k) >= 0 )
        {
          v38 = -1LL;
          do
            ++v38;
          while ( ReturnedString[v38] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v37, v36, ReturnedString, v38, nSize, (char **)&pszPathIna) >= 0 )
          {
            v39 = (WCHAR *)pszPathIna;
            if ( (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                        (HDPA *)this + 12,
                        (void *)pszPathIna,
                        0LL) < 0 )
              CoTaskMemFree(v39);
          }
        }
        v40 = -1LL;
        do
          v26 = k[++v40] == 0;
        while ( !v26 );
      }
      LocalFree(v27);
    }
  }
}
