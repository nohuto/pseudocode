/*
 * XREFs of SetProcessValidCallTargets @ 0x180063D80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessValidCallTargets(
        HANDLE hProcess,
        PVOID VirtualAddress,
        SIZE_T RegionSize,
        ULONG NumberOfOffsets,
        PCFG_CALL_TARGET_INFO OffsetInformation)
{
  PCFG_CALL_TARGET_INFO v5; // r14
  NTSTATUS v8; // eax
  ULONG v9; // ebx
  int v10; // ecx
  ULONG_PTR *p_Flags; // rax
  __int64 v12; // rdx
  ULONG v14; // edi
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+30h] [rbp-30h] BYREF
  ULONG VmInformation; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+44h] [rbp-1Ch]
  ULONG *v18; // [rsp+48h] [rbp-18h]
  PCFG_CALL_TARGET_INFO v19; // [rsp+50h] [rbp-10h]
  ULONG v20; // [rsp+A8h] [rbp+48h] BYREF

  v5 = OffsetInformation;
  v17 = 0;
  v20 = 0;
  v18 = &v20;
  VirtualAddresses.VirtualAddress = VirtualAddress;
  VirtualAddresses.NumberOfBytes = RegionSize;
  VmInformation = NumberOfOffsets;
  v19 = OffsetInformation;
  v8 = NtSetInformationVirtualMemory(
         hProcess,
         VmCfgCallTargetInformation,
         1uLL,
         &VirtualAddresses,
         &VmInformation,
         0x18u);
  v9 = v20;
  v10 = v8;
  if ( v8 < 0 && v20 < NumberOfOffsets )
  {
    v14 = v20;
    do
    {
      v17 = 0;
      v18 = &v20;
      v19 = &v5[v14];
      VmInformation = 1;
      v10 = NtSetInformationVirtualMemory(
              hProcess,
              VmCfgCallTargetInformation,
              1uLL,
              &VirtualAddresses,
              &VmInformation,
              0x18u);
      if ( v10 < 0 )
        break;
      ++v9;
      ++v14;
    }
    while ( v14 < NumberOfOffsets );
  }
  if ( v9 )
  {
    p_Flags = &v5->Flags;
    v12 = v9;
    do
    {
      *p_Flags |= 2uLL;
      p_Flags += 2;
      --v12;
    }
    while ( v12 );
  }
  if ( v10 >= 0 )
    return 1;
  BaseSetLastNTError(v10);
  return 0;
}
