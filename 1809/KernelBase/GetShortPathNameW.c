/*
 * XREFs of GetShortPathNameW @ 0x1800141B0
 * Callers:
 *     <none>
 * Callees:
 *     SetErrorMode @ 0x180014A20 (SetErrorMode.c)
 *     FindLFNorSFN_U @ 0x180014E2C (FindLFNorSFN_U.c)
 *     SkipPathTypeIndicator_U @ 0x180015254 (SkipPathTypeIndicator_U.c)
 *     FindClose @ 0x180015780 (FindClose.c)
 *     FindFirstFileExW @ 0x180025760 (FindFirstFileExW.c)
 *     GetFileAttributesW @ 0x180026750 (GetFileAttributesW.c)
 *     StringCchCopyNW @ 0x18003CB40 (StringCchCopyNW.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 */

DWORD __stdcall GetShortPathNameW(LPCWSTR lpszLongPath, LPWSTR lpszShortPath, DWORD cchBuffer)
{
  __int64 v3; // r15
  UINT v6; // r14d
  _WORD *v7; // rax
  __int64 v8; // r14
  DWORD v9; // edi
  DWORD v10; // eax
  const void *v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // r12d
  wchar_t *Heap; // rax
  wchar_t *v17; // rdi
  wchar_t *v18; // rcx
  wchar_t *v19; // r13
  LPWSTR v20; // r12
  __int64 v21; // r8
  WCHAR *v22; // r15
  __int64 v23; // rax
  size_t v24; // rbx
  wchar_t v25; // bx
  HANDLE FirstFile; // rax
  __int64 v27; // rax
  wchar_t *v28; // rcx
  size_t v29; // rbx
  PVOID v30; // rax
  DWORD v32; // [rsp+30h] [rbp-2E8h]
  UINT uMode; // [rsp+34h] [rbp-2E4h]
  WCHAR *Src; // [rsp+38h] [rbp-2E0h]
  wchar_t *v36; // [rsp+48h] [rbp-2D0h] BYREF
  PVOID P; // [rsp+50h] [rbp-2C8h]
  wchar_t *v38; // [rsp+58h] [rbp-2C0h] BYREF
  LPWSTR v39; // [rsp+60h] [rbp-2B8h]
  __int64 v40; // [rsp+68h] [rbp-2B0h]
  WCHAR *v41; // [rsp+70h] [rbp-2A8h]
  char FindFileData[564]; // [rsp+80h] [rbp-298h] BYREF
  _WORD v43[14]; // [rsp+2B4h] [rbp-64h] BYREF

  v3 = cchBuffer;
  P = 0LL;
  Src = 0LL;
  v32 = 0;
  if ( !lpszLongPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v6 = SetErrorMode(0x8001u);
  uMode = v6;
  if ( GetFileAttributesW(lpszLongPath) == -1 && (!NtCurrentPeb() || (NtCurrentPeb()->AppCompatFlags.LowPart & 1) == 0) )
  {
    v9 = 0;
    v32 = 0;
    goto LABEL_57;
  }
  v7 = (_WORD *)SkipPathTypeIndicator_U(lpszLongPath);
  if ( v7 && *v7 && (unsigned int)FindLFNorSFN_U(v7, &v36, &v38, 1LL) )
  {
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( lpszLongPath[v13] );
    v14 = (unsigned int)(v13 + 1);
    v15 = v14;
    v40 = (unsigned int)v14;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v14);
    Src = Heap;
    if ( !Heap )
      goto LABEL_46;
    v17 = Heap;
    StringCchCopyNW(Heap, v15, lpszLongPath, v15);
    v18 = &v17[v36 - lpszLongPath];
    v36 = v18;
    v19 = &v17[v38 - lpszLongPath];
    v38 = v19;
    v20 = lpszShortPath;
    v39 = lpszShortPath;
    if ( !(_DWORD)v3 || !lpszShortPath )
      goto LABEL_21;
    if ( lpszShortPath >= lpszLongPath )
    {
      if ( lpszShortPath < &lpszLongPath[v40] )
      {
        v21 = v3;
LABEL_49:
        v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v21);
        P = v30;
        if ( v30 )
        {
          v20 = (LPWSTR)v30;
          v39 = (LPWSTR)v30;
          v19 = v38;
          v18 = v36;
          goto LABEL_21;
        }
LABEL_46:
        RtlSetLastWin32Error(8u);
        v9 = 0;
        goto LABEL_13;
      }
      if ( lpszShortPath >= lpszLongPath )
        goto LABEL_21;
    }
    v21 = v3;
    if ( &lpszShortPath[v3] < lpszLongPath )
    {
LABEL_21:
      v22 = Src;
      v41 = Src;
      v9 = 0;
      while ( 1 )
      {
        v23 = v18 - v22;
        if ( (_DWORD)v23 )
        {
          v9 += v23;
          if ( cchBuffer > v9 )
          {
            if ( lpszShortPath )
            {
              v24 = 2LL * (unsigned int)v23;
              memmove_0(v20, v22, v24);
              v20 = (LPWSTR)((char *)v20 + v24);
              v39 = v20;
            }
          }
        }
        v25 = *v19;
        *v19 = 0;
        FirstFile = FindFirstFileExW(Src, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
        *v19 = v25;
        if ( FirstFile == (HANDLE)-1LL )
          break;
        FindClose(FirstFile);
        v27 = -1LL;
        do
          ++v27;
        while ( v43[v27] );
        if ( (_DWORD)v27 )
        {
          v28 = v43;
          v36 = v43;
        }
        else
        {
          v28 = v36;
          v27 = v19 - v36;
        }
        v9 += v27;
        v32 = v9;
        if ( cchBuffer > v9 && lpszShortPath )
        {
          v29 = 2LL * (unsigned int)v27;
          memmove_0(v20, v28, v29);
          v20 = (LPWSTR)((char *)v20 + v29);
          v39 = v20;
        }
        v22 = v19;
        v41 = v19;
        if ( !*v19 || !(unsigned int)FindLFNorSFN_U(v19, &v36, &v38, 1LL) )
          goto LABEL_36;
        v19 = v38;
        v18 = v36;
      }
      v9 = 0;
      v32 = 0;
LABEL_36:
      if ( !v9 )
        goto LABEL_13;
      do
        ++v12;
      while ( v22[v12] );
      v9 += v12;
      v32 = v9;
      if ( cchBuffer > v9 && lpszShortPath )
      {
        memmove_0(v20, v22, 2LL * (unsigned int)(v12 + 1));
        v11 = P;
        if ( !P )
          goto LABEL_13;
        v10 = v9 + 1;
        goto LABEL_12;
      }
LABEL_56:
      v32 = ++v9;
      goto LABEL_13;
    }
    goto LABEL_49;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( lpszLongPath[v8] );
  v9 = v8;
  v32 = v8;
  if ( (unsigned int)v3 <= (unsigned int)v8 || !lpszShortPath )
    goto LABEL_56;
  if ( lpszShortPath != lpszLongPath )
  {
    v10 = v8 + 1;
    v11 = lpszLongPath;
LABEL_12:
    memmove_0(lpszShortPath, v11, 2LL * v10);
  }
LABEL_13:
  v6 = uMode;
LABEL_57:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v9 = v32;
  }
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    v9 = v32;
  }
  SetErrorMode(v6);
  return v9;
}
