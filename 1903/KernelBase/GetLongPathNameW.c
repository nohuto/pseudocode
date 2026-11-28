/*
 * XREFs of GetLongPathNameW @ 0x180013030
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x180035240 (GetFinalPathNameByHandleW.c)
 *     GetLongPathNameA @ 0x1800D14C0 (GetLongPathNameA.c)
 * Callees:
 *     SetErrorMode @ 0x180015E40 (SetErrorMode.c)
 *     FindLFNorSFN_U @ 0x180015EFC (FindLFNorSFN_U.c)
 *     SkipPathTypeIndicator_U @ 0x1800161C8 (SkipPathTypeIndicator_U.c)
 *     FindClose @ 0x180017320 (FindClose.c)
 *     GetFileAttributesW @ 0x18002F5B0 (GetFileAttributesW.c)
 *     FindFirstFileExW @ 0x180034260 (FindFirstFileExW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180090E73 (memmove_0.c)
 */

DWORD __stdcall GetLongPathNameW(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  DWORD v6; // edi
  WCHAR *v7; // r15
  UINT v8; // esi
  _WORD *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  SIZE_T v12; // rdi
  WCHAR *Heap; // rax
  WCHAR *v14; // rcx
  WCHAR *v15; // r12
  LPWSTR v16; // r13
  DWORD v17; // edx
  __int64 v18; // r8
  PVOID v19; // rax
  __int64 v20; // rax
  DWORD v21; // edi
  size_t v22; // rbx
  WCHAR v23; // bx
  HANDLE FirstFile; // rax
  __int64 v25; // rax
  WCHAR *v26; // rcx
  size_t v27; // rbx
  __int64 v28; // rsi
  DWORD v30; // [rsp+30h] [rbp-2D8h]
  UINT v31; // [rsp+34h] [rbp-2D4h]
  WCHAR *lpFileName; // [rsp+40h] [rbp-2C8h]
  WCHAR *v34; // [rsp+48h] [rbp-2C0h] BYREF
  PVOID P; // [rsp+50h] [rbp-2B8h]
  WCHAR *v36; // [rsp+58h] [rbp-2B0h] BYREF
  LPWSTR v37; // [rsp+60h] [rbp-2A8h]
  WCHAR *v38; // [rsp+68h] [rbp-2A0h]
  char FindFileData[44]; // [rsp+70h] [rbp-298h] BYREF
  _WORD Src[274]; // [rsp+9Ch] [rbp-26Ch] BYREF

  v6 = 0;
  v30 = 0;
  v34 = 0LL;
  v36 = 0LL;
  P = 0LL;
  v7 = 0LL;
  lpFileName = 0LL;
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v8 = SetErrorMode(0x8001u);
  v31 = v8;
  if ( GetFileAttributesW(lpszShortPath) != -1 )
  {
    v9 = (_WORD *)SkipPathTypeIndicator_U(lpszShortPath);
    if ( !v9 || !*v9 || !(unsigned int)FindLFNorSFN_U(v9, &v34, &v36, 0LL) )
    {
      v28 = -1LL;
      do
        ++v28;
      while ( lpszShortPath[v28] );
      v6 = v28;
      v30 = v28;
      if ( cchBuffer > (unsigned int)v28 && lpszLongPath )
      {
        if ( lpszLongPath != lpszShortPath )
          memmove_0(lpszLongPath, lpszShortPath, 2LL * (unsigned int)(v28 + 1));
      }
      else
      {
        v6 = v28 + 1;
        v30 = v28 + 1;
      }
      goto LABEL_38;
    }
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( lpszShortPath[v11] );
    v12 = 2LL * (unsigned int)(v11 + 1);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, v12);
    v7 = Heap;
    lpFileName = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v6 = 0;
      goto LABEL_38;
    }
    memmove_0(Heap, lpszShortPath, v12);
    v14 = &v7[v34 - lpszShortPath];
    v34 = v14;
    v15 = &v7[v36 - lpszShortPath];
    v36 = v15;
    v16 = lpszLongPath;
    v37 = lpszLongPath;
    v17 = cchBuffer;
    if ( !cchBuffer || !lpszLongPath )
      goto LABEL_16;
    if ( lpszLongPath >= lpszShortPath )
    {
      if ( lpszLongPath < &lpszShortPath[v12 / 2] )
      {
        v18 = cchBuffer;
LABEL_14:
        v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v18);
        P = v19;
        if ( !v19 )
        {
          RtlSetLastWin32Error(8u);
          v6 = 0;
LABEL_37:
          v7 = lpFileName;
LABEL_38:
          v8 = v31;
          goto LABEL_56;
        }
        v16 = (LPWSTR)v19;
        v37 = (LPWSTR)v19;
        v15 = v36;
        v14 = v34;
        v7 = lpFileName;
        v17 = cchBuffer;
LABEL_16:
        v38 = v7;
        v6 = 0;
        while ( 1 )
        {
          v20 = v14 - v7;
          v21 = v20 + v6;
          if ( (_DWORD)v20 && v17 > v21 )
          {
            v22 = 2LL * (unsigned int)v20;
            memmove_0(v16, v7, v22);
            v16 = (LPWSTR)((char *)v16 + v22);
            v37 = v16;
          }
          v23 = *v15;
          *v15 = 0;
          FirstFile = FindFirstFileExW(lpFileName, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
          *v15 = v23;
          if ( FirstFile == (HANDLE)-1LL )
            break;
          FindClose(FirstFile);
          v25 = -1LL;
          do
            ++v25;
          while ( Src[v25] );
          if ( (_DWORD)v25 )
          {
            v26 = Src;
            v34 = Src;
          }
          else
          {
            v26 = v34;
            v25 = v15 - v34;
          }
          v6 = v25 + v21;
          v30 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            v27 = 2LL * (unsigned int)v25;
            memmove_0(v16, v26, v27);
            v16 = (LPWSTR)((char *)v16 + v27);
            v37 = v16;
          }
          v7 = v15;
          v38 = v15;
          if ( !*v15 || !(unsigned int)FindLFNorSFN_U(v15, &v34, &v36, 0LL) )
            goto LABEL_31;
          v15 = v36;
          v14 = v34;
          v17 = cchBuffer;
        }
        v6 = 0;
        v30 = 0;
LABEL_31:
        if ( v6 )
        {
          do
            ++v10;
          while ( v7[v10] );
          v6 += v10;
          v30 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            memmove_0(v16, v7, 2LL * (unsigned int)(v10 + 1));
            if ( P )
              memmove_0(lpszLongPath, P, 2LL * (v6 + 1));
          }
          else
          {
            v30 = ++v6;
          }
        }
        goto LABEL_37;
      }
      if ( lpszLongPath >= lpszShortPath )
        goto LABEL_16;
    }
    v18 = cchBuffer;
    if ( &lpszLongPath[cchBuffer] < lpszShortPath )
      goto LABEL_16;
    goto LABEL_14;
  }
LABEL_56:
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpFileName);
    v6 = v30;
  }
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v6 = v30;
  }
  SetErrorMode(v8);
  return v6;
}
