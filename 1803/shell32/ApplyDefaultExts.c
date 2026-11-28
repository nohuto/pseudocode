/*
 * XREFs of ApplyDefaultExts @ 0x1801760F8
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800594E0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall ApplyDefaultExts(LPCWSTR lpFileName, unsigned __int64 a2, __int64 a3, void *a4)
{
  unsigned __int64 v6; // rdi
  char *v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdx
  WCHAR *v10; // rcx
  WCHAR v11; // ax
  WCHAR *v12; // rax
  HANDLE FirstFileW; // r12
  __int64 v14; // r13
  unsigned int v15; // ebp
  unsigned int v16; // edi
  PCWSTR *v17; // r15
  unsigned int v18; // ebx
  _OWORD *v19; // rax
  _WIN32_FIND_DATAW *p_FindFileData; // rcx
  __int64 v21; // rdx
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  bool v34; // cf
  __int128 *v35; // rbx
  __int128 *v36; // rax
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  unsigned int v50; // [rsp+20h] [rbp-518h]
  __int64 v51; // [rsp+28h] [rbp-510h]
  _BYTE v53[592]; // [rsp+50h] [rbp-4E8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+2A0h] [rbp-298h] BYREF

  if ( a4 )
    memset_0(a4, 0, 0x250uLL);
  v6 = -1LL;
  do
    ++v6;
  while ( lpFileName[v6] );
  if ( a2 <= 5 || v6 > a2 - 5 )
    return 0LL;
  v7 = (char *)&lpFileName[v6];
  v50 = 7;
  v51 = (v7 - (char *)PathFindFileNameW(lpFileName)) >> 1;
  memset_0(v53, 0, sizeof(v53));
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v8 = a2 - v6;
  if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
  {
    if ( v8 )
      *(_WORD *)v7 = 0;
  }
  else
  {
    v9 = v8;
    v10 = (WCHAR *)&lpFileName[v6];
    do
    {
      if ( !(2147483646 - v8 + v9) )
        break;
      v11 = *(WCHAR *)((char *)v10 + (char *)L".*" - v7);
      if ( !v11 )
        break;
      *v10++ = v11;
      --v9;
    }
    while ( v9 );
    v12 = v10 - 1;
    if ( v9 )
      v12 = v10;
    *v12 = 0;
  }
  FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
    goto LABEL_35;
  v14 = 4LL;
  do
  {
    v15 = 63;
    v16 = 0;
    v17 = (PCWSTR *)&c_aDefExtList;
    do
    {
      if ( ((v15 & 1) != 0 || v16 == 6) && !StrCmpIW(&FindFileData.cFileName[(unsigned int)v51], *v17) )
        break;
      ++v16;
      v15 >>= 1;
      ++v17;
    }
    while ( v16 < 7 );
    v18 = v50;
    if ( v16 < v50 )
    {
      v18 = v16;
      v19 = v53;
      v50 = v16;
      p_FindFileData = &FindFileData;
      v21 = 4LL;
      do
      {
        v19 += 8;
        v22 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
        v23 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
        p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
        *(v19 - 8) = v22;
        v24 = *(_OWORD *)&p_FindFileData[-1].cFileName[226];
        *(v19 - 7) = v23;
        v25 = *(_OWORD *)&p_FindFileData[-1].cFileName[234];
        *(v19 - 6) = v24;
        v26 = *(_OWORD *)&p_FindFileData[-1].cFileName[242];
        *(v19 - 5) = v25;
        v27 = *(_OWORD *)&p_FindFileData[-1].cFileName[250];
        *(v19 - 4) = v26;
        v28 = *(_OWORD *)&p_FindFileData[-1].cFileName[258];
        *(v19 - 3) = v27;
        v29 = *(_OWORD *)&p_FindFileData[-1].cAlternateFileName[6];
        *(v19 - 2) = v28;
        *(v19 - 1) = v29;
        --v21;
      }
      while ( v21 );
      v30 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *v19 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v31 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      v19[1] = v30;
      v32 = *(_OWORD *)&p_FindFileData->cFileName[2];
      v19[2] = v31;
      v33 = *(_OWORD *)&p_FindFileData->cFileName[10];
      v19[3] = v32;
      v19[4] = v33;
    }
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  FindClose(FirstFileW);
  v34 = v18 < 7;
  v35 = (__int128 *)a4;
  if ( !v34 )
  {
LABEL_35:
    *(_WORD *)v7 = 0;
    return 0LL;
  }
  StringCchCopyW(v7, v8, (char *)(&c_aDefExtList)[v50]);
  if ( a4 )
  {
    v36 = (__int128 *)v53;
    do
    {
      v35 += 8;
      v37 = *v36;
      v38 = v36[1];
      v36 += 8;
      *(v35 - 8) = v37;
      v39 = *(v36 - 6);
      *(v35 - 7) = v38;
      v40 = *(v36 - 5);
      *(v35 - 6) = v39;
      v41 = *(v36 - 4);
      *(v35 - 5) = v40;
      v42 = *(v36 - 3);
      *(v35 - 4) = v41;
      v43 = *(v36 - 2);
      *(v35 - 3) = v42;
      v44 = *(v36 - 1);
      *(v35 - 2) = v43;
      *(v35 - 1) = v44;
      --v14;
    }
    while ( v14 );
    v45 = v36[1];
    *v35 = *v36;
    v46 = v36[2];
    v35[1] = v45;
    v47 = v36[3];
    v35[2] = v46;
    v48 = v36[4];
    v35[3] = v47;
    v35[4] = v48;
  }
  return 1LL;
}
