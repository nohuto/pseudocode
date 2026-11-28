/*
 * XREFs of GetVolumePathNameInternalW @ 0x180037024
 * Callers:
 *     GetVolumePathNameInternalW @ 0x180037024 (GetVolumePathNameInternalW.c)
 *     GetVolumePathNameW @ 0x180069F60 (GetVolumePathNameW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetVolumeNameForRoot @ 0x180033B0C (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800344A4 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetDriveTypeW @ 0x180035EC0 (GetDriveTypeW.c)
 *     GetVolumePathNameInternalW @ 0x180037024 (GetVolumePathNameInternalW.c)
 *     GetFullPathNameW @ 0x180038B20 (GetFullPathNameW.c)
 *     GetDriveTypeA @ 0x18006E6D0 (GetDriveTypeA.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall GetVolumePathNameInternalW(unsigned int a1, const WCHAR *a2, _WORD *a3, unsigned int a4)
{
  DWORD FullPathNameW; // ebx
  DWORD v5; // ebx
  WCHAR *Heap; // rax
  WCHAR *v7; // rsi
  USHORT Length; // cx
  WCHAR *v9; // rax
  WCHAR *v10; // rdi
  int v11; // ebx
  NTSTATUS inited; // eax
  UINT DriveTypeW; // ebx
  int v14; // eax
  const WCHAR *v15; // rbx
  int v16; // ecx
  WCHAR *v17; // rdx
  __int64 v18; // rax
  const WCHAR *v19; // rcx
  USHORT v20; // cx
  unsigned int v21; // r9d
  unsigned int v22; // ebx
  _WORD *v23; // rdi
  WCHAR v25; // ax
  unsigned int VolumePathNameInternalW; // ebx
  ULONG v27; // ecx
  WCHAR *v28; // r8
  NTSTATUS v29; // ecx
  unsigned __int16 v30; // bx
  unsigned int v31; // edx
  _WORD *v32; // rax
  _WORD *v33; // rsi
  __int64 v34; // r9
  void *v35; // r8
  __int64 v36; // rax
  int v37; // [rsp+20h] [rbp-59h] BYREF
  WCHAR v38; // [rsp+24h] [rbp-55h]
  unsigned int v39; // [rsp+28h] [rbp-51h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-49h] BYREF
  LPCWSTR lpFileName; // [rsp+40h] [rbp-39h]
  unsigned int v42; // [rsp+48h] [rbp-31h]
  LPWSTR FilePart; // [rsp+50h] [rbp-29h] BYREF
  int v44; // [rsp+58h] [rbp-21h]
  void *v45; // [rsp+60h] [rbp-19h]
  _UNICODE_STRING v46; // [rsp+68h] [rbp-11h] BYREF
  _UNICODE_STRING v47; // [rsp+78h] [rbp-1h] BYREF
  CHAR RootPathName[2]; // [rsp+88h] [rbp+Fh] BYREF
  int v49; // [rsp+8Ah] [rbp+11h]
  __int16 v50; // [rsp+8Eh] [rbp+15h]

  v39 = a4;
  v45 = a3;
  lpFileName = a2;
  v42 = a1;
  FilePart = 0LL;
  if ( a1 >= 0x40 )
  {
    v27 = 161;
LABEL_110:
    RtlSetLastWin32Error(v27);
    return 0LL;
  }
  if ( !a2 || !a3 || !a4 )
  {
    v27 = 87;
    goto LABEL_110;
  }
  *a3 = 0;
  FullPathNameW = GetFullPathNameW(a2, 0, 0LL, 0LL);
  if ( !FullPathNameW )
    return 0LL;
  v5 = FullPathNameW + 10;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v5);
  v7 = Heap;
  if ( !Heap )
  {
LABEL_74:
    v27 = 8;
    goto LABEL_110;
  }
  memset_0(Heap, 0, 2LL * v5);
  if ( !GetFullPathNameW(lpFileName, v5, v7, &FilePart) )
    goto LABEL_75;
  RtlInitUnicodeString(&DestinationString, v7);
  Length = DestinationString.Length;
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    DestinationString.Length += 2;
    DestinationString.Buffer[((unsigned __int64)(unsigned __int16)(Length + 2) >> 1) - 1] = 92;
    DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1] = 0;
  }
  v9 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v10 = v9;
  if ( !v9 )
  {
    v28 = v7;
LABEL_73:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
    goto LABEL_74;
  }
  memset_0(v9, 0, 0x4000uLL);
  FilePart = 0LL;
  v38 = 0;
  while ( 1 )
  {
    v11 = 1;
    v37 = 1;
    lpFileName = DestinationString.Buffer;
    inited = RtlInitUnicodeStringEx(&v46, DestinationString.Buffer);
    if ( inited < 0 )
    {
      v29 = inited;
LABEL_78:
      BaseSetLastNTError(v29);
      goto LABEL_21;
    }
    if ( v46.Buffer[((unsigned __int64)v46.Length >> 1) - 1] != 92 )
    {
      v29 = -1073741773;
      goto LABEL_78;
    }
    DriveTypeW = GetDriveTypeW(lpFileName);
    v44 = _wcsicmp(lpFileName, L"\\\\");
    v14 = _wcsicmp(lpFileName, L"\\\\?\\UNC\\");
    if ( DriveTypeW == 4 && v44 && v14 )
    {
      if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(lpFileName, v10, 0x2000u, &v37) )
        goto LABEL_41;
      RtlSetLastWin32Error(0x57u);
      v11 = v37;
    }
    else
    {
      if ( v46.Length == 6 )
      {
        if ( v46.Buffer[1] != 58 )
          goto LABEL_17;
        v19 = lpFileName;
      }
      else
      {
        if ( v46.Length != 14
          || *v46.Buffer != 92
          || v46.Buffer[1] != 92
          || v46.Buffer[2] != 63 && v46.Buffer[2] != 46
          || v46.Buffer[3] != 92
          || v46.Buffer[5] != 58 )
        {
LABEL_17:
          v15 = lpFileName;
          if ( (unsigned int)GetVolumeNameForRoot(lpFileName, (__int64)v10, 0x2000u) )
            goto LABEL_41;
          if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(v15, v10, 0x2000u, &v37) )
          {
            GetVolumeNameForRoot(v10, (__int64)v10, 0x2000u);
            goto LABEL_41;
          }
          v11 = v37;
          goto LABEL_20;
        }
        v19 = lpFileName + 4;
      }
      if ( (unsigned int)GetVolumeNameForRoot(v19, (__int64)v10, 0x2000u) )
        goto LABEL_41;
      v11 = 0;
      v37 = 0;
    }
    *v10 = 0;
LABEL_20:
    if ( !v11 )
    {
      v11 = v37;
      if ( NtCurrentTeb()->LastErrorValue == 5 )
        v11 = 1;
      v37 = v11;
    }
LABEL_21:
    if ( *v10 )
    {
      if ( (v25 = *v7, *v7 != 92) || v7[1] != 92 || (v7[2] == 46 || v7[2] == 63) && v7[3] == 92 && v7[5] == 58 )
      {
        if ( v7[1] != 58 )
        {
          if ( v25 != 92 || v7[1] != 92 || v7[2] != 46 && v7[2] != 63 || v7[3] != 92 || v7[5] != 58 )
          {
LABEL_56:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
            if ( *v10 == 92 && v10[1] == 63 && v10[2] == 63 && v10[3] == 92 )
            {
              if ( v10[4] && v10[5] == 58 )
              {
                RtlInitUnicodeString(&DestinationString, v10);
                memmove(v10, v10 + 4, DestinationString.Length - 6LL);
              }
              else
              {
                v10[1] = 92;
              }
              VolumePathNameInternalW = GetVolumePathNameInternalW(v42 + 1, v10, v45, v39);
              goto LABEL_64;
            }
            RtlInitUnicodeString(&DestinationString, v10);
            RtlInitUnicodeString(&v47, L"\\\\?\\GLOBALROOT");
            v30 = DestinationString.Length + v47.Length;
            v31 = (unsigned __int16)(DestinationString.Length + v47.Length + 2);
            if ( v31 < DestinationString.Length + (unsigned int)v47.Length || (unsigned __int16)v31 < v30 )
            {
              v27 = 111;
              goto LABEL_110;
            }
            v32 = RtlAllocateHeap(
                    NtCurrentPeb()->ProcessHeap,
                    KernelBaseGlobalData,
                    (unsigned __int16)(DestinationString.Length + v47.Length + 2));
            v33 = v32;
            if ( v32 )
            {
              memcpy_0(v32, v47.Buffer, v47.Length);
              memcpy_0((char *)v33 + v47.Length, DestinationString.Buffer, DestinationString.Length);
              v34 = v39;
              v35 = v45;
              v33[(unsigned __int64)v30 >> 1] = 0;
              VolumePathNameInternalW = GetVolumePathNameInternalW(v42 + 1, v33, v35, v34);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
LABEL_64:
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
              return VolumePathNameInternalW;
            }
            v28 = v10;
            goto LABEL_73;
          }
          v25 = v7[4];
        }
        *(_WORD *)RootPathName = v25;
        v49 = 6029370;
        v50 = 0;
        if ( GetDriveTypeA(RootPathName) != 4 )
          goto LABEL_56;
      }
    }
    if ( !v11 && FilePart )
      break;
    if ( DestinationString.Length <= 2u )
      goto LABEL_41;
    v16 = (DestinationString.Length >> 1) - 2;
    if ( DestinationString.Length >> 1 != 2 )
    {
      v17 = &DestinationString.Buffer[v16];
      do
      {
        if ( *v17 == 92 )
          break;
        --v17;
        --v16;
      }
      while ( v16 );
    }
    if ( !v16 )
      goto LABEL_41;
    v18 = (unsigned int)(v16 + 1);
    if ( v11 )
    {
      FilePart = &DestinationString.Buffer[v18];
      v38 = *FilePart;
      *FilePart = 0;
    }
    else
    {
      DestinationString.Buffer[v18] = 0;
    }
    RtlInitUnicodeString(&DestinationString, v7);
  }
  *FilePart = v38;
  RtlInitUnicodeString(&DestinationString, v7);
LABEL_41:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  if ( v37 || FilePart )
  {
    v20 = DestinationString.Length;
    v21 = v39;
    if ( DestinationString.Length < 2u )
    {
      v22 = 0;
    }
    else
    {
      v22 = DestinationString.Length >> 1;
      if ( v22 )
      {
        if ( v22 + 1 > v39 )
        {
          v36 = v22 - 1;
          if ( DestinationString.Buffer[v36] == 92 )
          {
            DestinationString.Buffer[v36] = 0;
            --v22;
            v20 = DestinationString.Length - 2;
            DestinationString.Length -= 2;
          }
        }
      }
    }
    if ( 2 * (unsigned __int64)v21 >= (unsigned __int64)v20 + 2 )
    {
      v23 = v45;
      memcpy_0(v45, DestinationString.Buffer, v20);
      v23[v22] = 0;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      return 1LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v27 = 206;
    goto LABEL_110;
  }
LABEL_75:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return 0LL;
}
