/*
 * XREFs of GetFinalPathNameByHandleW @ 0x180035030
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800344A4 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetFinalPathNameByHandleA @ 0x1800E4170 (GetFinalPathNameByHandleA.c)
 * Callees:
 *     GetLongPathNameW @ 0x180019090 (GetLongPathNameW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18003419C (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetFileNameInformation @ 0x1800353C8 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x180035490 (BasepGetObjectNTName.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18005A07C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18006A5CC (BasepGetVolumeDosLetterNameFromNTName.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v5; // r13
  char v6; // r14
  DWORD v7; // ebx
  char *v8; // rdi
  unsigned __int16 v9; // ax
  DWORD v10; // r12d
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
  _WORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int64 v36; // r12
  PVOID Heap; // rax
  unsigned __int16 *v38; // r14
  _WORD *v39; // rsi
  _WORD *v40; // r15
  const unsigned __int16 *v41; // r8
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

  v5 = cchFilePath;
  v6 = dwFlags;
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
  v10 = dwFlags & 1;
  if ( (dwFlags & 2) != 0 )
  {
    v10 = 2;
    ++v9;
  }
  if ( (dwFlags & 4) != 0 )
  {
    v10 = 0;
    ++v9;
  }
  if ( v9 > 1u )
  {
    RtlSetLastWin32Error(0x57u);
    return v7;
  }
  if ( !v9 )
    v10 = 3;
  if ( !(unsigned int)BasepGetObjectNTName(hFile) )
    goto LABEL_59;
  v8 = 0LL;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNameInformation) )
    goto LABEL_59;
  if ( MEMORY[0] != 92 )
  {
    RtlSetLastWin32Error(5u);
    goto LABEL_59;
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
    goto LABEL_75;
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
  switch ( v10 )
  {
    case 1u:
      if ( (unsigned int)BasepGetVolumeGUIDFromNTName(0LL, &v48) )
        break;
      if ( GetLastError() != 1 )
        goto LABEL_67;
      v32 = 3;
LABEL_75:
      RtlSetLastWin32Error(v32);
      goto LABEL_67;
    case 2u:
      v48 = 0LL;
      break;
    case 3u:
      if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) )
        goto LABEL_67;
      break;
    default:
      v48 = 0LL;
      break;
  }
  if ( (v6 & 8) != 0 )
    goto LABEL_26;
  v51 = 0LL;
  v49 = 0LL;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNormalizedNameInformation) )
  {
    if ( GetLastError() != 87 && GetLastError() != 124 && GetLastError() != 50 )
      goto LABEL_67;
    if ( (v10 & 0xFFFFFFFD) != 0 )
      goto LABEL_91;
    if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(v48) && GetLastError() == 8 )
      goto LABEL_67;
    v33 = v49;
    if ( v49 )
      goto LABEL_88;
    if ( !(unsigned int)BasepGetVolumeGUIDFromNTName(v48, &v49) )
      goto LABEL_67;
    v33 = v49;
    if ( v49 )
    {
LABEL_88:
      v34 = -1LL;
      do
        ++v34;
      while ( v33[v34] );
    }
    else
    {
LABEL_91:
      v34 = -1LL;
      do
        ++v34;
      while ( *((_WORD *)v48 + v34) );
    }
    v35 = -1LL;
    do
      ++v35;
    while ( *(_WORD *)(2 * v35) );
    v36 = (unsigned int)(2 * (v5 + v34 + v35) + 2);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)v36);
    v51 = Heap;
    v38 = (unsigned __int16 *)Heap;
    if ( Heap )
    {
      v39 = v49;
      v40 = v48;
      v41 = (const unsigned __int16 *)v48;
      if ( v49 )
        v41 = (const unsigned __int16 *)v49;
      StringCchCopyW((unsigned __int16 *)Heap, v36 >> 1, v41);
      StringCchCatW(v38, v36 >> 1, 0LL);
      v42 = (unsigned int)v36 >> 1;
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
          goto LABEL_59;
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
        memmove(v38, &v38[(unsigned int)v46], 2 * (1LL - (unsigned int)v46 + v47));
        if ( v39 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
        goto LABEL_25;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v51);
      if ( v49 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
        v8 = 0LL;
        goto LABEL_67;
      }
    }
    else
    {
      if ( v49 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
      RtlSetLastWin32Error(8u);
    }
    v8 = 0LL;
LABEL_67:
    v7 = v50;
    goto LABEL_59;
  }
LABEL_25:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
  v8 = (char *)v51;
  P = v51;
LABEL_26:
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
  if ( v7 + 1 <= (unsigned int)v5 )
  {
    v17 = v48;
    *lpszFilePath = 0;
    if ( v17 )
    {
      v18 = v5;
      if ( (_DWORD)v5 )
      {
        if ( (unsigned int)v5 > 0x7FFFFFFF )
        {
          *lpszFilePath = 0;
        }
        else
        {
          v19 = lpszFilePath;
          v20 = v17 - (_BYTE *)lpszFilePath;
          while ( 2147483646 - v5 + v18 )
          {
            v21 = *(LPWSTR)((char *)v19 + v20);
            if ( !v21 )
              break;
            *v19++ = v21;
            if ( !--v18 )
              goto LABEL_125;
          }
          if ( v18 )
            goto LABEL_40;
LABEL_125:
          --v19;
LABEL_40:
          *v19 = 0;
        }
      }
    }
    v22 = 0;
    if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
      v22 = -2147024809;
    if ( v22 >= 0 )
    {
      v23 = v5;
      v24 = lpszFilePath;
      v22 = 0;
      if ( (_DWORD)v5 )
      {
        while ( *v24 )
        {
          ++v24;
          if ( !--v23 )
            goto LABEL_127;
        }
        if ( v23 )
        {
          v25 = v5 - v23;
          goto LABEL_50;
        }
      }
LABEL_127:
      v22 = -2147024809;
    }
    v25 = 0LL;
LABEL_50:
    if ( v22 >= 0 )
    {
      v26 = &lpszFilePath[v25];
      v27 = v5 - v25;
      if ( v5 == v25 )
        goto LABEL_129;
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
          goto LABEL_129;
      }
      if ( !v27 )
LABEL_129:
        --v26;
      *v26 = 0;
    }
    goto LABEL_59;
  }
  ++v7;
  RtlSetLastWin32Error(8u);
LABEL_59:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v48 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48);
  return v7;
}
