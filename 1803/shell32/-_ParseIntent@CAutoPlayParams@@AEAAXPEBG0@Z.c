/*
 * XREFs of ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x180225544
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x180226768 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x180179FBC (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x180224618 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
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
  const WCHAR *v17; // rbx
  const WCHAR *v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  void *v22; // r14
  __int64 v23; // rax
  bool v24; // zf
  _WORD *v25; // rsi
  int v26; // r14d
  DWORD v27; // r13d
  WCHAR *v28; // rax
  WCHAR *v29; // rbx
  DWORD v30; // eax
  const WCHAR *v31; // rbx
  const WCHAR *v32; // rsi
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int64 v35; // r9
  WCHAR *v36; // rdi
  __int64 v37; // rax
  __int64 nSize; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszPathIna; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR psz2[5]; // [rsp+40h] [rbp-C0h]
  PCWSTR v42[5]; // [rsp+68h] [rbp-98h]
  WCHAR ReturnedString[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  pszPathIna = pszPathIn;
  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  v42[0] = L"0";
  v42[1] = L"N";
  v42[2] = L"No";
  v42[3] = L"F";
  v42[4] = L"False";
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"autorun.inf") >= 0 )
  {
    v5 = (unsigned int *)&unk_180530060;
    for ( i = 0; i < 3; ++i )
    {
      GetPrivateProfileStringW(L"Content", *((LPCWSTR *)v5 - 1), &pszStart, ReturnedString, 0x104u, pszPathOut);
      v7 = 0;
      v8 = 0LL;
      do
      {
        if ( StrCmpIW(ReturnedString, psz2[v8]) )
        {
          if ( !StrCmpIW(ReturnedString, v42[v8]) )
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
          v11 *= 2;
          LOBYTE(v12) = v11 > v13;
          if ( v11 <= v13 )
            v11 = v13;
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
    if ( v10 )
    {
      v17 = v10;
      if ( *v10 )
      {
        v18 = pszPathIna;
        do
        {
          if ( PathCchCombine(ReturnedString, 0x104uLL, v18, v17) >= 0 )
          {
            v21 = -1LL;
            do
              ++v21;
            while ( ReturnedString[v21] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v20, v19, ReturnedString, v21, nSize, (char **)&pv) >= 0 )
            {
              v22 = pv;
              if ( (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                          (HDPA *)this + 11,
                          pv,
                          0LL) < 0 )
                CoTaskMemFree(v22);
            }
          }
          v23 = -1LL;
          do
            v24 = v17[++v23] == 0;
          while ( !v24 );
          v17 += v23 + 1;
        }
        while ( *v17 );
      }
      LocalFree(v10);
    }
    v25 = 0LL;
    do
    {
      v26 = 0;
      v27 = v9;
      v28 = (WCHAR *)LocalAlloc(0x40u, 2LL * v9);
      v29 = v28;
      if ( !v28 )
        break;
      v30 = GetPrivateProfileSectionW(L"IgnoreContentPaths", v28, v9, pszPathOut);
      if ( v30 )
      {
        if ( v30 == v9 - 2 )
        {
          v9 *= 2;
          LOBYTE(v26) = v9 > v27;
          if ( v9 <= v27 )
            v9 = v27;
        }
        else
        {
          v25 = v29;
          v29 = 0LL;
        }
      }
      LocalFree(v29);
    }
    while ( v26 );
    pv = v25;
    if ( v25 )
    {
      v31 = v25;
      if ( *v25 )
      {
        v32 = pszPathIna;
        do
        {
          if ( PathCchCombine(ReturnedString, 0x104uLL, v32, v31) >= 0 )
          {
            v35 = -1LL;
            do
              ++v35;
            while ( ReturnedString[v35] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v34, v33, ReturnedString, v35, nSize, (char **)&pszPathIna) >= 0 )
            {
              v36 = (WCHAR *)pszPathIna;
              if ( (int)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                          (HDPA *)this + 12,
                          (void *)pszPathIna,
                          0LL) < 0 )
                CoTaskMemFree(v36);
            }
          }
          v37 = -1LL;
          do
            v24 = v31[++v37] == 0;
          while ( !v24 );
          v31 += v37 + 1;
        }
        while ( *v31 );
        v25 = pv;
      }
      LocalFree(v25);
    }
  }
}
