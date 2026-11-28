/*
 * XREFs of GetFinalPathNameByHandleW @ 0x18002BB10
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002AEC4 (BasepGetVolumeNameFromReparsePoint.c)
 *     RetrieveFinalPathName @ 0x18008C4AC (RetrieveFinalPathName.c)
 *     GetFinalPathNameByHandleA @ 0x1800FAD20 (GetFinalPathNameByHandleA.c)
 * Callees:
 *     GetLongPathNameW @ 0x180012E10 (GetLongPathNameW.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002AB18 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetFileNameInformation @ 0x18002BF00 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x18002BFD8 (BasepGetObjectNTName.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006D3C4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180078FDC (BasepGetVolumeDosLetterNameFromNTName.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v4; // r13
  char v5; // r15
  DWORD v7; // ebx
  char *v8; // rdi
  DWORD v9; // r12d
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
  int v22; // r9d
  __int64 v23; // rcx
  LPWSTR v24; // rax
  __int64 v25; // rdx
  WCHAR *v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rdx
  signed __int64 v29; // r8
  WCHAR v30; // ax
  ULONG v32; // ecx
  _WORD *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // r12d
  PVOID Heap; // rax
  unsigned __int16 *v38; // r14
  _WORD *v39; // rsi
  _WORD *v40; // r15
  char *v41; // r8
  DWORD v42; // r12d
  DWORD LongPathNameW; // edi
  __int64 v44; // rax
  int v45; // edi
  __int64 v46; // rax
  __int64 v47; // r8
  PVOID v48; // [rsp+28h] [rbp-30h] BYREF
  PVOID v49; // [rsp+30h] [rbp-28h] BYREF
  __int64 v50; // [rsp+38h] [rbp-20h]
  PVOID v51; // [rsp+40h] [rbp-18h]
  PVOID P; // [rsp+90h] [rbp+38h]

  v4 = cchFilePath;
  v5 = dwFlags;
  v48 = 0LL;
  v7 = 0;
  v50 = 0LL;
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
    goto LABEL_79;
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
  switch ( v9 )
  {
    case 1u:
      if ( (unsigned int)BasepGetVolumeGUIDFromNTName(0LL, &v48) )
        break;
      if ( GetLastError() != 1 )
        goto LABEL_69;
      v32 = 3;
LABEL_79:
      RtlSetLastWin32Error(v32);
      goto LABEL_69;
    case 2u:
      v48 = 0LL;
      break;
    case 3u:
      if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) )
        goto LABEL_69;
      break;
    default:
      v48 = 0LL;
      break;
  }
  if ( (v5 & 8) != 0 )
    goto LABEL_28;
  v51 = 0LL;
  v49 = 0LL;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNormalizedNameInformation) )
  {
    if ( GetLastError() != 87 && GetLastError() != 124 && GetLastError() != 50 )
      goto LABEL_69;
    if ( (v9 & 0xFFFFFFFD) != 0 )
      goto LABEL_94;
    if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(v48) && GetLastError() == 8 )
      goto LABEL_69;
    v33 = v49;
    if ( v49 )
      goto LABEL_91;
    if ( !(unsigned int)BasepGetVolumeGUIDFromNTName(v48, &v49) )
      goto LABEL_69;
    v33 = v49;
    if ( v49 )
    {
LABEL_91:
      v34 = -1LL;
      do
        ++v34;
      while ( v33[v34] );
    }
    else
    {
LABEL_94:
      v34 = -1LL;
      do
        ++v34;
      while ( *((_WORD *)v48 + v34) );
    }
    v35 = -1LL;
    do
      ++v35;
    while ( *(_WORD *)(2 * v35) );
    v36 = 2 * (v4 + v34 + v35) + 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v36);
    v51 = Heap;
    v38 = (unsigned __int16 *)Heap;
    if ( Heap )
    {
      v39 = v49;
      v40 = v48;
      v41 = (char *)v48;
      if ( v49 )
        v41 = (char *)v49;
      StringCchCopyW((char *)Heap, (unsigned __int64)v36 >> 1, v41);
      StringCchCatW(v38, (unsigned __int64)v36 >> 1, 0LL);
      v42 = v36 >> 1;
      LongPathNameW = GetLongPathNameW(v38, v38, v42);
      if ( LongPathNameW )
      {
        if ( LongPathNameW >= v42 )
        {
          if ( v39 )
          {
            v44 = -1LL;
            do
              ++v44;
            while ( v39[v44] );
            v45 = LongPathNameW - v44;
            if ( v40 )
            {
              do
                ++v11;
              while ( v40[v11] );
            }
            else
            {
              LODWORD(v11) = 0;
            }
            LongPathNameW = v11 + v45;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
          }
          v7 = LongPathNameW + 1;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v51);
          RtlSetLastWin32Error(0);
          v8 = 0LL;
          goto LABEL_61;
        }
        v46 = -1LL;
        if ( v39 )
        {
          do
            ++v46;
          while ( v39[v46] );
        }
        else
        {
          do
            ++v46;
          while ( v40[v46] );
        }
        v47 = -1LL;
        do
          ++v47;
        while ( v38[v47] );
        memmove_0(v38, &v38[(unsigned int)v46], 2 * (1LL - (unsigned int)v46 + v47));
        if ( v39 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
        goto LABEL_27;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v51);
      if ( v49 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
        v8 = 0LL;
        goto LABEL_69;
      }
    }
    else
    {
      if ( v49 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
      RtlSetLastWin32Error(8u);
    }
    v8 = 0LL;
LABEL_69:
    v7 = v50;
    goto LABEL_61;
  }
LABEL_27:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
  v8 = (char *)v51;
  P = v51;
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
      if ( (unsigned int)(v4 - 1) > 0x7FFFFFFE )
      {
        if ( (_DWORD)v4 )
          *lpszFilePath = 0;
      }
      else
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
              goto LABEL_127;
          }
        }
        if ( !v18 )
LABEL_127:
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
            goto LABEL_130;
        }
        if ( v23 )
        {
          v25 = v4 - v23;
          goto LABEL_52;
        }
      }
LABEL_130:
      v22 = -2147024809;
    }
    v25 = 0LL;
LABEL_52:
    if ( v22 >= 0 )
    {
      v26 = &lpszFilePath[v25];
      v27 = v4 - v25;
      if ( v4 == v25 )
        goto LABEL_132;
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
          goto LABEL_132;
      }
      if ( !v27 )
LABEL_132:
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
