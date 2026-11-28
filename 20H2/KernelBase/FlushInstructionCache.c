/*
 * XREFs of FlushInstructionCache @ 0x18006B4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FlushInstructionCache(HANDLE hProcess, LPCVOID lpBaseAddress, SIZE_T dwSize)
{
  char *v6; // rsi
  HANDLE v7; // r14
  char *v8; // rbx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v12; // rax
  HANDLE TargetHandle; // [rsp+50h] [rbp-19h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-11h] BYREF
  ULONG_PTR ViewSize; // [rsp+60h] [rbp-9h] BYREF
  __int64 v16; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v17[16]; // [rsp+70h] [rbp+7h] BYREF
  HANDLE SourceHandle; // [rsp+80h] [rbp+17h]
  char v19; // [rsp+E8h] [rbp+7Fh] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( !RtlIsCurrentProcess(hProcess) && (int)RtlWow64GetSharedInfoProcess(hProcess, &v19, v17) >= 0 && v19 )
  {
    if ( (v17[4] & 2) == 0 )
    {
      v9 = 0LL;
      goto LABEL_4;
    }
    if ( SourceHandle )
    {
      TargetHandle = 0LL;
      BaseAddress = 0LL;
      ViewSize = 0LL;
      if ( NtDuplicateObject(hProcess, SourceHandle, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 0, 6u) < 0
        || NtMapViewOfSection(
             TargetHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &BaseAddress,
             0LL,
             0x4000uLL,
             0LL,
             &ViewSize,
             ViewUnmap,
             0x100000u,
             4u) < 0 )
      {
        if ( BaseAddress )
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
        if ( TargetHandle )
          NtClose(TargetHandle);
      }
      else
      {
        v7 = TargetHandle;
        v8 = (char *)BaseAddress;
      }
    }
  }
  v9 = (unsigned __int64)v8;
  if ( v8 )
    v6 = v8 + 8;
LABEL_4:
  v10 = v9 & -(__int64)(v8 != 0LL);
  if ( v8 )
  {
    v12 = RtlWow64PopCrossProcessWorkFromFreeList(v9 & -(__int64)(v8 != 0LL));
    if ( v12 )
    {
      *(_DWORD *)(v12 + 4) = 6;
      *(_QWORD *)(v12 + 8) = lpBaseAddress;
      *(_QWORD *)(v12 + 16) = dwSize;
      RtlWow64PushCrossProcessWorkOntoWorkList(v6, v12, &v16);
      if ( v16 )
        RtlWow64PushCrossProcessWorkOntoFreeList(v10);
    }
    else
    {
      RtlWow64RequestCrossProcessHeavyFlush(v6);
    }
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8);
    NtClose(v7);
  }
  return 1;
}
