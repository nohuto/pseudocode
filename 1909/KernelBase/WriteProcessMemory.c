/*
 * XREFs of WriteProcessMemory @ 0x180071C60
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800EFD4C (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     OpenWow64CrossProcessWorkConnection @ 0x180071D84 (OpenWow64CrossProcessWorkConnection.c)
 */

BOOL __stdcall WriteProcessMemory(
        HANDLE hProcess,
        LPVOID lpBaseAddress,
        LPCVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesWritten)
{
  char v5; // r12
  PVOID v7; // rdi
  char *v8; // rsi
  PVOID v10; // r14
  int v11; // ebx
  NTSTATUS v12; // eax
  int v14; // eax
  ULONG v15; // r15d
  SIZE_T v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  ULONG v20; // r15d
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // [rsp+38h] [rbp-51h] BYREF
  ULONG OldAccessProtection; // [rsp+40h] [rbp-49h] BYREF
  PVOID v25; // [rsp+48h] [rbp-41h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+50h] [rbp-39h] BYREF
  PVOID v27; // [rsp+58h] [rbp-31h]
  ULONG_PTR NumberOfBytesWritten[2]; // [rsp+60h] [rbp-29h] BYREF
  void *VirtualMemoryInformation; // [rsp+70h] [rbp-19h] BYREF
  SIZE_T v30; // [rsp+88h] [rbp-1h]
  int v31; // [rsp+94h] [rbp+Bh]
  int v32; // [rsp+98h] [rbp+Fh]

  v5 = 0;
  OldAccessProtection = 0;
  v25 = 0LL;
  NumberOfBytesToProtect = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  OpenWow64CrossProcessWorkConnection(hProcess);
  v10 = v27;
  if ( v27 )
  {
    v7 = v27;
    v8 = (char *)v27 + 8;
  }
  v11 = NtQueryVirtualMemory(
          hProcess,
          lpBaseAddress,
          MemoryPrivilegedBasicInformation,
          &VirtualMemoryInformation,
          0x30uLL,
          0LL);
  if ( v11 < 0 )
    goto LABEL_10;
  if ( (v31 & 0xCC) != 0 )
    goto LABEL_5;
  if ( (v31 & 0x30) == 0 )
    goto LABEL_33;
  if ( v32 != 0x1000000 )
  {
    if ( v32 == 0x20000 )
    {
      v14 = 536870976;
      goto LABEL_19;
    }
LABEL_33:
    v11 = -1073741819;
LABEL_10:
    if ( v10 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
      NtClose((HANDLE)NumberOfBytesWritten[1]);
    }
    goto LABEL_12;
  }
  v14 = 536871040;
LABEL_19:
  v15 = v14 | v31 & 0xFFFFFFCF;
  v25 = VirtualMemoryInformation;
  v16 = ~((unsigned int)Size - 1LL) & ((unsigned int)Size
                                     + ((unsigned __int64)lpBaseAddress & ((unsigned int)Size - 1LL))
                                     + nSize
                                     - 1);
  if ( v16 > v30 )
    v16 = v30;
  NumberOfBytesToProtect = v16;
  if ( v27 )
  {
    v17 = RtlWow64PopCrossProcessWorkFromFreeList(v7);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 4) = 4;
      *(_QWORD *)(v17 + 8) = v25;
      *(_QWORD *)(v17 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v17 + 24) = v15;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v17, &v23);
      if ( v23 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v7);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
  }
  v11 = NtProtectVirtualMemory(hProcess, &v25, &NumberOfBytesToProtect, v15, &OldAccessProtection);
  if ( v10 )
  {
    v18 = RtlWow64PopCrossProcessWorkFromFreeList(v7);
    if ( v18 )
    {
      *(_DWORD *)(v18 + 4) = 5;
      *(_QWORD *)(v18 + 8) = v25;
      *(_QWORD *)(v18 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v18 + 24) = v15;
      *(_DWORD *)(v18 + 28) = v11;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v18, &v23);
      if ( v23 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v7);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
  }
  if ( v11 < 0 )
    goto LABEL_10;
  v5 = 1;
LABEL_5:
  v12 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, NumberOfBytesWritten);
  v11 = v12;
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = NumberOfBytesWritten[0];
  if ( v12 >= 0 && v10 )
  {
    v19 = RtlWow64PopCrossProcessWorkFromFreeList(v7);
    if ( v19 )
    {
      *(_QWORD *)(v19 + 16) = nSize;
      *(_DWORD *)(v19 + 4) = 6;
      *(_QWORD *)(v19 + 8) = lpBaseAddress;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v19, &v23);
      if ( v23 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v7);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
  }
  if ( !v5 )
    goto LABEL_10;
  v20 = OldAccessProtection | 0x20000000;
  if ( v10 )
  {
    v21 = RtlWow64PopCrossProcessWorkFromFreeList(v7);
    if ( v21 )
    {
      *(_DWORD *)(v21 + 4) = 4;
      *(_QWORD *)(v21 + 8) = v25;
      *(_QWORD *)(v21 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v21 + 24) = v20;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v21, &v23);
      if ( v23 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v7);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
  }
  v11 = NtProtectVirtualMemory(hProcess, &v25, &NumberOfBytesToProtect, v20, &OldAccessProtection);
  if ( v10 )
  {
    v22 = RtlWow64PopCrossProcessWorkFromFreeList(v7);
    if ( v22 )
    {
      *(_DWORD *)(v22 + 4) = 5;
      *(_QWORD *)(v22 + 8) = v25;
      *(_QWORD *)(v22 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v22 + 24) = v20;
      *(_DWORD *)(v22 + 28) = v11;
      RtlWow64PushCrossProcessWorkOntoWorkList(v8, v22, &v23);
      if ( v23 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v7);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v8);
    }
    goto LABEL_10;
  }
LABEL_12:
  if ( v11 >= 0 )
    return 1;
  BaseSetLastNTError(v11);
  return 0;
}
