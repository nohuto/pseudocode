/*
 * XREFs of BasepFillUEFInfo @ 0x180067F5C
 * Callers:
 *     SetUnhandledExceptionFilter @ 0x180067DA0 (SetUnhandledExceptionFilter.c)
 *     UnhandledExceptionFilter @ 0x180100F90 (UnhandledExceptionFilter.c)
 * Callees:
 *     VirtualQueryEx @ 0x180068060 (VirtualQueryEx.c)
 */

__int64 __fastcall BasepFillUEFInfo(PVOID Address, __int64 a2)
{
  DWORD Type; // edx
  _BYTE VirtualMemoryInformation[16]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+40h] [rbp-58h]
  _MEMORY_BASIC_INFORMATION v8; // [rsp+58h] [rbp-40h] BYREF

  if ( VirtualQueryEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, Address, &v8, 0x30uLL) && (v8.AllocationProtect & 0xF0) != 0 )
  {
    if ( !a2 )
      return 1LL;
    if ( NtQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           Address,
           MemoryRegionInformation,
           VirtualMemoryInformation,
           0x28uLL,
           0LL) >= 0 )
    {
      Type = v8.Type;
      *(_QWORD *)a2 = v8.AllocationBase;
      *(_QWORD *)(a2 + 8) = v7;
      *(_DWORD *)(a2 + 16) = Type;
      if ( (Type & 0x1040000) != 0
        && NtQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             Address,
             MemoryMappedFilenameInformation,
             (PVOID)(a2 + 24),
             0x21AuLL,
             0LL) < 0 )
      {
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_WORD *)(a2 + 26) = 0;
        *(_QWORD *)(a2 + 32) = 0LL;
      }
      return 1LL;
    }
  }
  return 0LL;
}
