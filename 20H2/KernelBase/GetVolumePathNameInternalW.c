/*
 * XREFs of GetVolumePathNameInternalW @ 0x180036DB8
 * Callers:
 *     GetVolumePathNameInternalW @ 0x180036DB8 (GetVolumePathNameInternalW.c)
 *     GetVolumePathNameW @ 0x18007E070 (GetVolumePathNameW.c)
 * Callees:
 *     GetVolumeNameForRoot @ 0x180034C8C (GetVolumeNameForRoot.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x180035C24 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetDriveTypeW @ 0x1800369F0 (GetDriveTypeW.c)
 *     GetVolumePathNameInternalW @ 0x180036DB8 (GetVolumePathNameInternalW.c)
 *     GetFullPathNameW @ 0x18003A1E0 (GetFullPathNameW.c)
 *     GetDriveTypeA @ 0x180082D10 (GetDriveTypeA.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 *     memmove_0 @ 0x1800B5F93 (memmove_0.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall GetVolumePathNameInternalW(unsigned int a1, const WCHAR *a2, _WORD *a3, unsigned int a4)
{
  WCHAR v4; // r15
  unsigned int v7; // r13d
  DWORD FullPathNameW; // ebx
  DWORD v9; // ebx
  WCHAR *Heap; // rax
  WCHAR *v11; // rsi
  USHORT Length; // cx
  WCHAR *v13; // rax
  WCHAR *v14; // rdi
  const WCHAR *Buffer; // r14
  int v16; // ebx
  NTSTATUS inited; // eax
  UINT DriveTypeW; // ebx
  int v19; // r15d
  int v20; // eax
  int v21; // ecx
  WCHAR *v22; // rdx
  __int64 v23; // rax
  const WCHAR *v24; // rcx
  USHORT v25; // cx
  unsigned int v26; // r9d
  WCHAR v28; // ax
  unsigned int VolumePathNameInternalW; // ebx
  ULONG v30; // ecx
  WCHAR *v31; // r8
  NTSTATUS v32; // ecx
  unsigned __int16 v33; // bx
  unsigned int v34; // edx
  _WORD *v35; // rax
  _WORD *v36; // rsi
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // [rsp+20h] [rbp-59h] BYREF
  WCHAR v41; // [rsp+24h] [rbp-55h]
  unsigned int v42; // [rsp+28h] [rbp-51h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v44; // [rsp+40h] [rbp-39h]
  LPWSTR FilePart; // [rsp+48h] [rbp-31h] BYREF
  _UNICODE_STRING v46; // [rsp+50h] [rbp-29h] BYREF
  _UNICODE_STRING v47; // [rsp+60h] [rbp-19h] BYREF
  CHAR RootPathName[2]; // [rsp+70h] [rbp-9h] BYREF
  int v49; // [rsp+72h] [rbp-7h]
  __int16 v50; // [rsp+76h] [rbp-3h]

  v4 = 0;
  v44 = a1;
  FilePart = 0LL;
  v42 = a4;
  v7 = 0;
  if ( a1 >= 0x40 )
  {
    v30 = 161;
LABEL_110:
    RtlSetLastWin32Error(v30);
    return 0LL;
  }
  if ( !a2 || !a3 || !a4 )
  {
    v30 = 87;
    goto LABEL_110;
  }
  *a3 = 0;
  FullPathNameW = GetFullPathNameW(a2, 0, 0LL, 0LL);
  if ( !FullPathNameW )
    return 0LL;
  v9 = FullPathNameW + 10;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v9);
  v11 = Heap;
  if ( !Heap )
  {
LABEL_75:
    v30 = 8;
    goto LABEL_110;
  }
  memset_0(Heap, 0, 2LL * v9);
  if ( !GetFullPathNameW(a2, v9, v11, &FilePart) )
    goto LABEL_76;
  RtlInitUnicodeString(&DestinationString, v11);
  Length = DestinationString.Length;
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    DestinationString.Length += 2;
    DestinationString.Buffer[((unsigned __int64)(unsigned __int16)(Length + 2) >> 1) - 1] = 92;
    DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1] = 0;
  }
  v13 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v14 = v13;
  if ( !v13 )
  {
    v31 = v11;
LABEL_74:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
    goto LABEL_75;
  }
  memset_0(v13, 0, 0x4000uLL);
  FilePart = 0LL;
  v41 = 0;
  while ( 1 )
  {
    Buffer = DestinationString.Buffer;
    v16 = 1;
    v40 = 1;
    inited = RtlInitUnicodeStringEx(&v46, DestinationString.Buffer);
    if ( inited < 0 )
    {
      v32 = inited;
LABEL_79:
      BaseSetLastNTError(v32);
      goto LABEL_21;
    }
    if ( v46.Buffer[((unsigned __int64)v46.Length >> 1) - 1] != 92 )
    {
      v32 = -1073741773;
      goto LABEL_79;
    }
    DriveTypeW = GetDriveTypeW(Buffer);
    v19 = _wcsicmp(Buffer, L"\\\\");
    v20 = _wcsicmp(Buffer, L"\\\\?\\UNC\\");
    if ( DriveTypeW == 4 && v19 && v20 )
    {
      if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(Buffer, v14, 0x2000u, &v40) )
        goto LABEL_35;
      RtlSetLastWin32Error(0x57u);
      v16 = v40;
    }
    else
    {
      if ( v46.Length == 6 )
      {
        if ( v46.Buffer[1] != 58 )
          goto LABEL_17;
        v24 = Buffer;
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
          if ( (unsigned int)GetVolumeNameForRoot(Buffer, (__int64)v14, 0x2000u) )
            goto LABEL_35;
          if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(Buffer, v14, 0x2000u, &v40) )
          {
            GetVolumeNameForRoot(v14, (__int64)v14, 0x2000u);
            goto LABEL_35;
          }
          v16 = v40;
          goto LABEL_20;
        }
        v24 = Buffer + 4;
      }
      if ( (unsigned int)GetVolumeNameForRoot(v24, (__int64)v14, 0x2000u) )
        goto LABEL_35;
      v16 = 0;
      v40 = 0;
    }
    *v14 = 0;
LABEL_20:
    v4 = v41;
    if ( !v16 )
    {
      v16 = v40;
      if ( NtCurrentTeb()->LastErrorValue == 5 )
        v16 = 1;
      v40 = v16;
    }
LABEL_21:
    if ( *v14 )
    {
      if ( (v28 = *v11, *v11 != 92) || v11[1] != 92 || (v11[2] == 46 || v11[2] == 63) && v11[3] == 92 && v11[5] == 58 )
      {
        if ( v11[1] != 58 )
        {
          if ( v28 != 92 || v11[1] != 92 || v11[2] != 46 && v11[2] != 63 || v11[3] != 92 || v11[5] != 58 )
          {
LABEL_50:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
            if ( *v14 == 92 && v14[1] == 63 && v14[2] == 63 && v14[3] == 92 )
            {
              if ( v14[4] && v14[5] == 58 )
              {
                RtlInitUnicodeString(&DestinationString, v14);
                memmove_0(v14, v14 + 4, DestinationString.Length - 6LL);
              }
              else
              {
                v14[1] = 92;
              }
              VolumePathNameInternalW = GetVolumePathNameInternalW(v44 + 1, v14, a3, v42);
              goto LABEL_58;
            }
            RtlInitUnicodeString(&DestinationString, v14);
            RtlInitUnicodeString(&v47, L"\\\\?\\GLOBALROOT");
            v33 = DestinationString.Length + v47.Length;
            v34 = (unsigned __int16)(DestinationString.Length + v47.Length + 2);
            if ( v34 < DestinationString.Length + (unsigned int)v47.Length || (unsigned __int16)v34 < v33 )
            {
              v30 = 111;
              goto LABEL_110;
            }
            v35 = RtlAllocateHeap(
                    NtCurrentPeb()->ProcessHeap,
                    KernelBaseGlobalData,
                    (unsigned __int16)(DestinationString.Length + v47.Length + 2));
            v36 = v35;
            if ( v35 )
            {
              memcpy_0(v35, v47.Buffer, v47.Length);
              memcpy_0((char *)v36 + v47.Length, DestinationString.Buffer, DestinationString.Length);
              v37 = v42;
              v38 = v44 + 1;
              v36[(unsigned __int64)v33 >> 1] = 0;
              VolumePathNameInternalW = GetVolumePathNameInternalW(v38, v36, a3, v37);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
LABEL_58:
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
              return VolumePathNameInternalW;
            }
            v31 = v14;
            goto LABEL_74;
          }
          v28 = v11[4];
        }
        *(_WORD *)RootPathName = v28;
        v49 = 6029370;
        v50 = 0;
        if ( GetDriveTypeA(RootPathName) != 4 )
          goto LABEL_50;
      }
    }
    if ( !v16 && FilePart )
      break;
    if ( DestinationString.Length <= 2u )
      goto LABEL_35;
    v21 = (DestinationString.Length >> 1) - 2;
    if ( DestinationString.Length >> 1 != 2 )
    {
      v22 = &DestinationString.Buffer[v21];
      do
      {
        if ( *v22 == 92 )
          break;
        --v22;
        --v21;
      }
      while ( v21 );
    }
    if ( !v21 )
      goto LABEL_35;
    v23 = (unsigned int)(v21 + 1);
    if ( v16 )
    {
      FilePart = &DestinationString.Buffer[v23];
      v4 = *FilePart;
      v41 = *FilePart;
      *FilePart = 0;
    }
    else
    {
      DestinationString.Buffer[v23] = 0;
    }
    RtlInitUnicodeString(&DestinationString, v11);
  }
  *FilePart = v4;
  RtlInitUnicodeString(&DestinationString, v11);
LABEL_35:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( v40 || FilePart )
  {
    v25 = DestinationString.Length;
    v26 = v42;
    if ( DestinationString.Length >= 2u )
    {
      v7 = DestinationString.Length >> 1;
      if ( v7 )
      {
        if ( v7 + 1 > v42 )
        {
          v39 = v7 - 1;
          if ( DestinationString.Buffer[v39] == 92 )
          {
            DestinationString.Buffer[v39] = 0;
            --v7;
            v25 = DestinationString.Length - 2;
            DestinationString.Length -= 2;
          }
        }
      }
    }
    if ( 2 * (unsigned __int64)v26 >= (unsigned __int64)v25 + 2 )
    {
      memcpy_0(a3, DestinationString.Buffer, v25);
      a3[v7] = 0;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      return 1LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    v30 = 206;
    goto LABEL_110;
  }
LABEL_76:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  return 0LL;
}
