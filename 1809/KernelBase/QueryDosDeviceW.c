/*
 * XREFs of QueryDosDeviceW @ 0x180024EC0
 * Callers:
 *     GetInstalledMUILanguages @ 0x1800F8490 (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     wcscmp_0 @ 0x180094C77 (wcscmp_0.c)
 *     FindSymbolicLinkEntry @ 0x1800FFE1C (FindSymbolicLinkEntry.c)
 *     IsGlobalDeviceMap @ 0x1800FFEA8 (IsGlobalDeviceMap.c)
 */

DWORD __stdcall QueryDosDeviceW(LPCWSTR lpDeviceName, LPWSTR lpTargetPath, DWORD ucchMax)
{
  WCHAR *v4; // rdi
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  unsigned __int16 *Heap; // r14
  DWORD v9; // esi
  NTSTATUS v10; // eax
  unsigned __int16 *v11; // rsi
  __int64 v12; // r13
  WCHAR *v13; // rdi
  NTSTATUS v15; // [rsp+40h] [rbp-D8h]
  DWORD v16; // [rsp+44h] [rbp-D4h]
  ULONG v17; // [rsp+44h] [rbp-D4h]
  unsigned __int16 i; // [rsp+48h] [rbp-D0h]
  DWORD BufferLength; // [rsp+50h] [rbp-C8h]
  HANDLE FileHandle; // [rsp+58h] [rbp-C0h] BYREF
  PVOID P; // [rsp+60h] [rbp-B8h]
  ULONG DataWritten; // [rsp+68h] [rbp-B0h] BYREF
  int v23; // [rsp+6Ch] [rbp-ACh]
  ULONG Context; // [rsp+70h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int16 *v26; // [rsp+88h] [rbp-90h]
  HANDLE SymbolicLinkHandle; // [rsp+90h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-80h] BYREF
  LPWSTR v29; // [rsp+C8h] [rbp-50h]
  _BYTE Source1[32]; // [rsp+D0h] [rbp-48h] BYREF

  v4 = lpTargetPath;
  FileHandle = 0LL;
  Context = 0;
  v29 = lpTargetPath;
  RtlInitUnicodeString(&DestinationString, L"\\??");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  v7 = v6;
  v15 = v6;
  if ( v6 < 0 )
  {
    BaseSetLastNTError((unsigned int)v6);
    return 0;
  }
  v16 = 0;
  Heap = 0LL;
  P = 0LL;
  if ( lpDeviceName )
  {
    RtlInitUnicodeString(&DestinationString, lpDeviceName);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes);
    v15 = v7;
    if ( v7 < 0 )
      goto LABEL_56;
    DestinationString.Buffer = v4;
    DestinationString.Length = 0;
    if ( ucchMax > 0x7FFFFFFF || 2 * ucchMax > 0xFFFF )
      DestinationString.MaximumLength = -1;
    else
      DestinationString.MaximumLength = 2 * ucchMax;
    DataWritten = 0;
    v7 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &DestinationString, &DataWritten);
    v15 = v7;
    NtClose(SymbolicLinkHandle);
    if ( v7 < 0 )
      goto LABEL_56;
    v17 = DataWritten >> 1;
    if ( !(DataWritten >> 1) || v4[(DataWritten >> 1) - 1] )
    {
      if ( v17 >= ucchMax )
      {
LABEL_16:
        v16 = 0;
        goto LABEL_17;
      }
      v4[v17++] = 0;
    }
    if ( v17 < ucchMax )
    {
      v4[v17] = 0;
      v16 = v17 + 1;
      goto LABEL_56;
    }
    goto LABEL_16;
  }
  if ( *(_BYTE *)(BaseStaticServerData + 2676) == 1 )
  {
    v7 = IsGlobalDeviceMap(FileHandle);
    v15 = v7;
  }
  v23 = 0;
  memset_0(Source1, 0, sizeof(Source1));
  if ( ucchMax <= 0x7FFFFFFF )
  {
    v9 = 2 * ucchMax;
    BufferLength = 2 * ucchMax;
  }
  else
  {
    BufferLength = -1;
    v9 = -1;
  }
  for ( i = 0; ; ++i )
  {
    Heap = 0LL;
    P = 0LL;
    if ( i >= 3u )
      break;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
    P = Heap;
    if ( !Heap )
    {
      v7 = -1073741670;
      goto LABEL_18;
    }
    v10 = NtQueryDirectoryObject(FileHandle, Heap, BufferLength, 0, 1u, &Context, &DataWritten);
    v7 = v10;
    v15 = v10;
    if ( v10 < 0 )
    {
      if ( v10 != -2147483622 )
        goto LABEL_56;
      v7 = 0;
      v15 = 0;
      v4 = lpTargetPath;
      goto LABEL_39;
    }
    if ( v10 != 261 )
    {
      v11 = Heap;
      v26 = Heap;
      v4 = lpTargetPath;
      while ( RtlCompareMemory(Source1, v11, 0x20uLL) != 32 )
      {
        if ( !wcscmp_0(*((const wchar_t **)v11 + 3), L"SymbolicLink") )
        {
          v12 = *v11 >> 1;
          if ( v16 > ucchMax || (unsigned int)v12 > ucchMax - v16 || ucchMax - (_DWORD)v12 - v16 < 2 )
            goto LABEL_17;
          memcpy_0(v4, *((const void **)v11 + 1), *v11);
          v13 = &v4[v12];
          *v13 = 0;
          v4 = v13 + 1;
          v16 += v12 + 1;
          ++v23;
        }
        v11 += 16;
        v26 = v11;
      }
      break;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    Heap = 0LL;
    P = 0LL;
    if ( v9 == -1 )
    {
      v4 = lpTargetPath;
      v7 = v15;
      break;
    }
    if ( ~v9 < v9 )
    {
      BufferLength = -1;
      v9 = -1;
    }
    else
    {
      v9 *= 2;
      BufferLength = v9;
    }
    v4 = lpTargetPath;
    v7 = v15;
  }
  if ( v7 == 261 )
    goto LABEL_17;
LABEL_39:
  if ( *(_BYTE *)(BaseStaticServerData + 2676) == 1 && v7 < 0 || v7 < 0 )
    goto LABEL_56;
  if ( !v16 )
  {
    if ( !ucchMax )
      goto LABEL_17;
    *v4++ = 0;
    v16 = 1;
  }
  if ( v16 >= ucchMax )
  {
LABEL_17:
    v7 = -1073741789;
LABEL_18:
    v15 = v7;
    goto LABEL_56;
  }
  *v4 = 0;
  ++v16;
LABEL_56:
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v7 = v15;
  }
  if ( v7 < 0 )
  {
    v16 = 0;
    BaseSetLastNTError((unsigned int)v7);
  }
  return v16;
}
