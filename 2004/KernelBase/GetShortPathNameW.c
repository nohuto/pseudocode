/*
 * XREFs of GetShortPathNameW @ 0x180016D90
 * Callers:
 *     <none>
 * Callees:
 *     FindLFNorSFN_U @ 0x180017250 (FindLFNorSFN_U.c)
 *     SetErrorMode @ 0x180017530 (SetErrorMode.c)
 *     GetErrorMode @ 0x1800175A0 (GetErrorMode.c)
 *     SkipPathTypeIndicator_U @ 0x1800175F0 (SkipPathTypeIndicator_U.c)
 *     FindClose @ 0x1800176A0 (FindClose.c)
 *     StringCchCopyNW @ 0x180019ACC (StringCchCopyNW.c)
 *     GetFileAttributesW @ 0x18002BF50 (GetFileAttributesW.c)
 *     FindFirstFileExW @ 0x180030C80 (FindFirstFileExW.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180092483 (memmove_0.c)
 */

DWORD __stdcall GetShortPathNameW(LPCWSTR lpszLongPath, LPWSTR lpszShortPath, DWORD cchBuffer)
{
  __int64 v3; // r15
  UINT ErrorMode; // r12d
  __int64 v7; // r14
  _WORD *v8; // rax
  DWORD v9; // edi
  __int64 v10; // rax
  unsigned int v11; // r12d
  wchar_t *Heap; // rax
  wchar_t *v13; // rdi
  wchar_t *v14; // rcx
  wchar_t *v15; // r13
  LPWSTR v16; // r12
  __int64 v17; // r8
  WCHAR *v18; // r15
  __int64 v19; // rax
  size_t v20; // rbx
  wchar_t v21; // bx
  HANDLE FirstFile; // rax
  __int64 v23; // rax
  wchar_t *v24; // rcx
  size_t v25; // rbx
  __int64 v26; // rax
  PVOID v27; // rax
  DWORD v29; // [rsp+30h] [rbp-2E8h]
  UINT v30; // [rsp+34h] [rbp-2E4h]
  WCHAR *Src; // [rsp+38h] [rbp-2E0h]
  wchar_t *v33; // [rsp+48h] [rbp-2D0h] BYREF
  PVOID P; // [rsp+50h] [rbp-2C8h]
  wchar_t *v35; // [rsp+58h] [rbp-2C0h] BYREF
  int ProcessInformation; // [rsp+60h] [rbp-2B8h] BYREF
  LPWSTR v37; // [rsp+68h] [rbp-2B0h]
  __int64 v38; // [rsp+70h] [rbp-2A8h]
  WCHAR *v39; // [rsp+78h] [rbp-2A0h]
  char FindFileData[564]; // [rsp+80h] [rbp-298h] BYREF
  _WORD v41[14]; // [rsp+2B4h] [rbp-64h] BYREF

  v3 = cchBuffer;
  P = 0LL;
  Src = 0LL;
  v29 = 0;
  if ( !lpszLongPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  ErrorMode = GetErrorMode();
  v30 = ErrorMode;
  ProcessInformation = ErrorMode & 4 | 0x8000;
  v7 = -1LL;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &ProcessInformation, 4u);
  if ( GetFileAttributesW(lpszLongPath) == -1 && (!NtCurrentPeb() || (NtCurrentPeb()->AppCompatFlags.LowPart & 1) == 0) )
  {
    v9 = 0;
    v29 = 0;
    goto LABEL_57;
  }
  v8 = (_WORD *)SkipPathTypeIndicator_U(lpszLongPath);
  if ( !v8 || !*v8 || !(unsigned int)FindLFNorSFN_U(v8, &v33, &v35, 1LL) )
  {
    do
      ++v7;
    while ( lpszLongPath[v7] );
    v9 = v7;
    v29 = v7;
    if ( (unsigned int)v3 > (unsigned int)v7 && lpszShortPath )
    {
      if ( lpszShortPath != lpszLongPath )
        memmove_0(lpszShortPath, lpszLongPath, 2LL * (unsigned int)(v7 + 1));
    }
    else
    {
      v9 = v7 + 1;
      v29 = v7 + 1;
    }
    goto LABEL_57;
  }
  v26 = -1LL;
  do
    ++v26;
  while ( lpszLongPath[v26] );
  v10 = (unsigned int)(v26 + 1);
  v11 = v10;
  v38 = (unsigned int)v10;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v10);
  Src = Heap;
  if ( !Heap )
    goto LABEL_46;
  v13 = Heap;
  StringCchCopyNW(Heap, v11, lpszLongPath, v11);
  v14 = &v13[v33 - lpszLongPath];
  v33 = v14;
  v15 = &v13[v35 - lpszLongPath];
  v35 = v15;
  v16 = lpszShortPath;
  v37 = lpszShortPath;
  if ( !(_DWORD)v3 || !lpszShortPath )
    goto LABEL_16;
  if ( lpszShortPath >= lpszLongPath )
  {
    if ( lpszShortPath < &lpszLongPath[v38] )
    {
      v17 = v3;
      goto LABEL_49;
    }
    if ( lpszShortPath >= lpszLongPath )
    {
LABEL_16:
      v18 = Src;
      v39 = Src;
      v9 = 0;
      while ( 1 )
      {
        v19 = v14 - v18;
        if ( (_DWORD)v19 )
        {
          v9 += v19;
          if ( cchBuffer > v9 )
          {
            if ( lpszShortPath )
            {
              v20 = 2LL * (unsigned int)v19;
              memmove_0(v16, v18, v20);
              v16 = (LPWSTR)((char *)v16 + v20);
              v37 = v16;
            }
          }
        }
        v21 = *v15;
        *v15 = 0;
        FirstFile = FindFirstFileExW(Src, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
        *v15 = v21;
        if ( FirstFile == (HANDLE)-1LL )
          break;
        FindClose(FirstFile);
        v23 = -1LL;
        do
          ++v23;
        while ( v41[v23] );
        if ( (_DWORD)v23 )
        {
          v24 = v41;
          v33 = v41;
        }
        else
        {
          v24 = v33;
          v23 = v15 - v33;
        }
        v9 += v23;
        v29 = v9;
        if ( cchBuffer > v9 && lpszShortPath )
        {
          v25 = 2LL * (unsigned int)v23;
          memmove_0(v16, v24, v25);
          v16 = (LPWSTR)((char *)v16 + v25);
          v37 = v16;
        }
        v18 = v15;
        v39 = v15;
        if ( !*v15 || !(unsigned int)FindLFNorSFN_U(v15, &v33, &v35, 1LL) )
          goto LABEL_31;
        v15 = v35;
        v14 = v33;
      }
      v9 = 0;
      v29 = 0;
LABEL_31:
      if ( v9 )
      {
        do
          ++v7;
        while ( v18[v7] );
        v9 += v7;
        v29 = v9;
        if ( cchBuffer > v9 && lpszShortPath )
        {
          memmove_0(v16, v18, 2LL * (unsigned int)(v7 + 1));
          if ( P )
            memmove_0(lpszShortPath, P, 2LL * (v9 + 1));
        }
        else
        {
          v29 = ++v9;
        }
      }
      goto LABEL_37;
    }
  }
  v17 = v3;
  if ( &lpszShortPath[v3] < lpszLongPath )
    goto LABEL_16;
LABEL_49:
  v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v17);
  P = v27;
  if ( v27 )
  {
    v16 = (LPWSTR)v27;
    v37 = (LPWSTR)v27;
    v15 = v35;
    v14 = v33;
    goto LABEL_16;
  }
LABEL_46:
  RtlSetLastWin32Error(8u);
  v9 = 0;
LABEL_37:
  ErrorMode = v30;
LABEL_57:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v9 = v29;
  }
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    v9 = v29;
  }
  SetErrorMode(ErrorMode);
  return v9;
}
