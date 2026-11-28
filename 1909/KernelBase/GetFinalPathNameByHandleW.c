/*
 * XREFs of GetFinalPathNameByHandleW @ 0x180035420
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002D09C (BasepGetVolumeNameFromReparsePoint.c)
 *     GetFinalPathNameByHandleA @ 0x1800F8410 (GetFinalPathNameByHandleA.c)
 * Callees:
 *     GetLongPathNameW @ 0x180013020 (GetLongPathNameW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE50 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002D308 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetFileNameInformation @ 0x180035818 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x1800358F0 (BasepGetObjectNTName.c)
 *     StringCchCopyW @ 0x180037340 (StringCchCopyW.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18007D938 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     memmove_0 @ 0x180091643 (memmove_0.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v4; // r13
  char v5; // si
  DWORD v7; // ebx
  char *v8; // r15
  DWORD v9; // r14d
  unsigned __int16 v10; // ax
  __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  _BYTE *v17; // r8
  __int64 v18; // rdx
  LPWSTR v19; // rax
  signed __int64 v20; // r8
  WCHAR v21; // cx
  int v22; // edx
  __int64 v23; // rcx
  LPWSTR v24; // rax
  __int64 v25; // r8
  WCHAR *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  signed __int64 v29; // r9
  WCHAR v30; // ax
  ULONG v32; // ecx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // r12d
  PVOID Heap; // rax
  unsigned __int16 *v37; // r14
  _WORD *v38; // rsi
  _WORD *v39; // r15
  const wchar_t *v40; // r8
  DWORD v41; // r12d
  DWORD LongPathNameW; // edi
  __int64 v43; // rax
  int v44; // edi
  __int64 v45; // rax
  __int64 v46; // r8
  PVOID v47; // [rsp+28h] [rbp-30h] BYREF
  PVOID v48; // [rsp+30h] [rbp-28h] BYREF
  __int64 v49; // [rsp+38h] [rbp-20h]
  PVOID v50; // [rsp+40h] [rbp-18h]
  PVOID P; // [rsp+90h] [rbp+38h]

  v4 = cchFilePath;
  v5 = dwFlags;
  v48 = 0LL;
  v7 = 0;
  v49 = 0LL;
  v8 = 0LL;
  P = 0LL;
  if ( hFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return v7;
  }
  v9 = dwFlags & 1;
  if ( (dwFlags & 2) != 0 )
    v9 = 2;
  v10 = (dwFlags & 1) + 1;
  if ( (dwFlags & 2) == 0 )
    v10 = dwFlags & 1;
  if ( (dwFlags & 4) != 0 )
  {
    v9 = 0;
    ++v10;
  }
  if ( v10 > 1u )
  {
    RtlSetLastWin32Error(0x57u);
    return v7;
  }
  if ( !v10 )
    v9 = 3;
  if ( !(unsigned int)BasepGetObjectNTName(hFile) )
    goto LABEL_61;
  v8 = 0LL;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNameInformation) )
    goto LABEL_61;
  if ( MEMORY[0] != 92 )
  {
    RtlSetLastWin32Error(5u);
    goto LABEL_61;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)(2 * v12) );
  v13 = -1LL;
  do
    ++v13;
  while ( *(_WORD *)(2 * v13) );
  if ( v13 >= v12 )
  {
    v32 = 161;
    goto LABEL_78;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( *(_WORD *)(2 * v14) );
  v15 = -1LL;
  do
    ++v15;
  while ( *(_WORD *)(2 * v15) );
  *(_WORD *)(2 * (v14 - v15)) = 0;
  if ( v9 == 1 )
  {
    if ( (unsigned int)BasepGetVolumeGUIDFromNTName(0LL, &v48) )
      goto LABEL_25;
    if ( GetLastError() != 1 )
      goto LABEL_69;
    v32 = 3;
LABEL_78:
    RtlSetLastWin32Error(v32);
    goto LABEL_69;
  }
  if ( v9 == 2 )
  {
    v48 = 0LL;
  }
  else if ( v9 == 3 && !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) )
  {
    goto LABEL_69;
  }
LABEL_25:
  if ( (v5 & 8) != 0 )
    goto LABEL_28;
  v50 = 0LL;
  v47 = 0LL;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNormalizedNameInformation) )
  {
    if ( GetLastError() != 87 && GetLastError() != 124 && GetLastError() != 50 )
      goto LABEL_69;
    if ( (v9 & 0xFFFFFFFD) != 0 )
      goto LABEL_92;
    if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(v48) && GetLastError() == 8
      || !(unsigned int)BasepGetVolumeGUIDFromNTName(v48, &v47) )
    {
      goto LABEL_69;
    }
    if ( !v47 )
    {
LABEL_92:
      v33 = -1LL;
      do
        ++v33;
      while ( *((_WORD *)v48 + v33) );
    }
    else
    {
      v33 = -1LL;
      do
        ++v33;
      while ( *((_WORD *)v47 + v33) );
    }
    v34 = -1LL;
    do
      ++v34;
    while ( *(_WORD *)(2 * v34) );
    v35 = 2 * (v4 + v33 + v34) + 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v35);
    v50 = Heap;
    v37 = (unsigned __int16 *)Heap;
    if ( Heap )
    {
      v38 = v47;
      v39 = v48;
      v40 = (const wchar_t *)v48;
      if ( v47 )
        v40 = (const wchar_t *)v47;
      StringCchCopyW((STRSAFE_LPWSTR)Heap, (unsigned __int64)v35 >> 1, v40);
      StringCchCatW(v37, (unsigned __int64)v35 >> 1, 0LL);
      v41 = v35 >> 1;
      LongPathNameW = GetLongPathNameW(v37, v37, v41);
      if ( LongPathNameW )
      {
        if ( LongPathNameW >= v41 )
        {
          if ( v38 )
          {
            v43 = -1LL;
            do
              ++v43;
            while ( v38[v43] );
            v44 = LongPathNameW - v43;
            if ( v39 )
            {
              do
                ++v11;
              while ( v39[v11] );
            }
            else
            {
              LODWORD(v11) = 0;
            }
            LongPathNameW = v11 + v44;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
          }
          v7 = LongPathNameW + 1;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50);
          RtlSetLastWin32Error(0);
          v8 = 0LL;
          goto LABEL_61;
        }
        v45 = -1LL;
        if ( v38 )
        {
          do
            ++v45;
          while ( v38[v45] );
        }
        else
        {
          do
            ++v45;
          while ( v39[v45] );
        }
        v46 = -1LL;
        do
          ++v46;
        while ( v37[v46] );
        memmove_0(v37, &v37[(unsigned int)v45], 2 * (1LL - (unsigned int)v45 + v46));
        if ( v38 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
        v8 = (char *)v50;
        P = v50;
        goto LABEL_28;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50);
      if ( v47 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
        v8 = 0LL;
        goto LABEL_69;
      }
    }
    else
    {
      if ( v47 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
      RtlSetLastWin32Error(8u);
    }
    v8 = 0LL;
LABEL_69:
    v7 = v49;
    goto LABEL_61;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
  v8 = (char *)v50;
  P = v50;
LABEL_28:
  if ( v48 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( *((_WORD *)v48 + v16) );
  }
  else
  {
    LODWORD(v16) = 0;
  }
  do
    ++v11;
  while ( *(_WORD *)&v8[2 * v11] );
  v7 = v16 + v11;
  if ( v7 + 1 <= (unsigned int)v4 )
  {
    v17 = v48;
    *lpszFilePath = 0;
    if ( v17 )
    {
      v18 = v4;
      if ( (unsigned int)(v4 - 1) <= 0x7FFFFFFE )
      {
        v19 = lpszFilePath;
        if ( (_DWORD)v4 )
        {
          v20 = v17 - (_BYTE *)lpszFilePath;
          while ( 2147483646 - v4 + v18 )
          {
            v21 = *(LPWSTR)((char *)v19 + v20);
            if ( !v21 )
              break;
            *v19++ = v21;
            if ( !--v18 )
              goto LABEL_125;
          }
        }
        if ( !v18 )
LABEL_125:
          --v19;
        *v19 = 0;
      }
    }
    v22 = 0;
    if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
      v22 = -2147024809;
    if ( v22 >= 0 )
    {
      v23 = v4;
      v24 = lpszFilePath;
      v22 = 0;
      if ( (_DWORD)v4 )
      {
        while ( *v24 )
        {
          ++v24;
          if ( !--v23 )
            goto LABEL_126;
        }
        if ( v23 )
        {
          v25 = v4 - v23;
          goto LABEL_52;
        }
      }
LABEL_126:
      v22 = -2147024809;
    }
    v25 = 0LL;
LABEL_52:
    if ( v22 >= 0 )
    {
      v26 = &lpszFilePath[v25];
      v27 = v4 - v25;
      if ( v4 == v25 )
        goto LABEL_128;
      v28 = 2147483646LL;
      v29 = v8 - (char *)v26;
      while ( v28 )
      {
        v30 = *(WCHAR *)((char *)v26 + v29);
        if ( !v30 )
          break;
        *v26 = v30;
        --v28;
        ++v26;
        if ( !--v27 )
          goto LABEL_128;
      }
      if ( !v27 )
LABEL_128:
        --v26;
      *v26 = 0;
    }
    goto LABEL_61;
  }
  ++v7;
  RtlSetLastWin32Error(8u);
LABEL_61:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v48 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48);
  return v7;
}
