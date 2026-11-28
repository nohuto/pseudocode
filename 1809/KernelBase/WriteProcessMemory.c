/*
 * XREFs of WriteProcessMemory @ 0x1800F9790
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800F2334 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     OpenWow64CrossProcessWorkConnection @ 0x1800F8FD8 (OpenWow64CrossProcessWorkConnection.c)
 */

BOOL __stdcall WriteProcessMemory(
        HANDLE hProcess,
        LPVOID lpBaseAddress,
        LPCVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesWritten)
{
  char v5; // r13
  PVOID v7; // r14
  char *v8; // r15
  PVOID v10; // rdi
  int v11; // ebx
  int v12; // eax
  ULONG v13; // esi
  SIZE_T v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  ULONG v18; // esi
  __int64 v19; // rax
  __int64 v20; // rax
  ULONG OldAccessProtection; // [rsp+38h] [rbp-41h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp-39h] BYREF
  SIZE_T NumberOfBytesToProtect; // [rsp+48h] [rbp-31h] BYREF
  PVOID v25; // [rsp+50h] [rbp-29h] BYREF
  ULONG_PTR NumberOfBytesWritten; // [rsp+58h] [rbp-21h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-19h] BYREF
  void *VirtualMemoryInformation; // [rsp+68h] [rbp-11h] BYREF
  SIZE_T v29; // [rsp+80h] [rbp+7h]
  int v30; // [rsp+8Ch] [rbp+13h]
  int v31; // [rsp+90h] [rbp+17h]

  v5 = 0;
  OldAccessProtection = 0;
  BaseAddress = 0LL;
  NumberOfBytesToProtect = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  OpenWow64CrossProcessWorkConnection(hProcess, &Handle, &v25);
  v10 = v25;
  if ( v25 )
  {
    v7 = v25;
    v8 = (char *)v25 + 8;
  }
  v11 = NtQueryVirtualMemory(
          hProcess,
          lpBaseAddress,
          MemoryPrivilegedBasicInformation,
          &VirtualMemoryInformation,
          0x30uLL,
          0LL);
  if ( v11 < 0 )
    goto LABEL_33;
  if ( (v30 & 0xCC) != 0 )
    goto LABEL_20;
  if ( (v30 & 0x30) == 0 )
    goto LABEL_37;
  if ( v31 != 0x1000000 )
  {
    if ( v31 == 0x20000 )
    {
      v12 = 536870976;
      goto LABEL_10;
    }
LABEL_37:
    v11 = -1073741819;
LABEL_33:
    if ( v10 )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
      NtClose(Handle);
    }
    goto LABEL_35;
  }
  v12 = 536871040;
LABEL_10:
  v13 = v12 | v30 & 0xFFFFFFCF;
  BaseAddress = VirtualMemoryInformation;
  v14 = ~((unsigned int)Size - 1LL) & ((unsigned int)Size
                                     + ((unsigned __int64)lpBaseAddress & ((unsigned int)Size - 1LL))
                                     + nSize
                                     - 1);
  if ( v14 > v29 )
    v14 = v29;
  NumberOfBytesToProtect = v14;
  if ( v10 )
  {
    v15 = RtlWow64PopCrossProcessWork(v7);
    if ( v15 )
    {
      *(_DWORD *)(v15 + 4) = 4;
      *(_QWORD *)(v15 + 8) = BaseAddress;
      *(_QWORD *)(v15 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v15 + 24) = v13;
      RtlWow64PushCrossProcessWork(v8, v15);
    }
  }
  v11 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, v13, &OldAccessProtection);
  if ( v10 )
  {
    v16 = RtlWow64PopCrossProcessWork(v7);
    if ( v16 )
    {
      *(_DWORD *)(v16 + 4) = 5;
      *(_QWORD *)(v16 + 8) = BaseAddress;
      *(_QWORD *)(v16 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v16 + 24) = v13;
      *(_DWORD *)(v16 + 28) = v11;
      RtlWow64PushCrossProcessWork(v8, v16);
    }
  }
  if ( v11 < 0 )
    goto LABEL_33;
  v5 = 1;
LABEL_20:
  v11 = NtWriteVirtualMemory(hProcess, lpBaseAddress, (PVOID)lpBuffer, nSize, &NumberOfBytesWritten);
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = NumberOfBytesWritten;
  if ( v11 >= 0 )
  {
    if ( v10 )
    {
      v17 = RtlWow64PopCrossProcessWork(v7);
      if ( v17 )
      {
        *(_QWORD *)(v17 + 16) = nSize;
        *(_DWORD *)(v17 + 4) = 6;
        *(_QWORD *)(v17 + 8) = lpBaseAddress;
        RtlWow64PushCrossProcessWork(v8, v17);
      }
    }
  }
  if ( !v5 )
    goto LABEL_33;
  v18 = OldAccessProtection | 0x20000000;
  if ( v10 )
  {
    v19 = RtlWow64PopCrossProcessWork(v7);
    if ( v19 )
    {
      *(_DWORD *)(v19 + 4) = 4;
      *(_QWORD *)(v19 + 8) = BaseAddress;
      *(_QWORD *)(v19 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v19 + 24) = v18;
      RtlWow64PushCrossProcessWork(v8, v19);
    }
  }
  v11 = NtProtectVirtualMemory(hProcess, &BaseAddress, &NumberOfBytesToProtect, v18, &OldAccessProtection);
  if ( v10 )
  {
    v20 = RtlWow64PopCrossProcessWork(v7);
    if ( v20 )
    {
      *(_DWORD *)(v20 + 4) = 5;
      *(_QWORD *)(v20 + 8) = BaseAddress;
      *(_QWORD *)(v20 + 16) = NumberOfBytesToProtect;
      *(_DWORD *)(v20 + 24) = v18;
      *(_DWORD *)(v20 + 28) = v11;
      RtlWow64PushCrossProcessWork(v8, v20);
    }
    goto LABEL_33;
  }
LABEL_35:
  if ( v11 >= 0 )
    return 1;
  BaseSetLastNTError(v11);
  return 0;
}
