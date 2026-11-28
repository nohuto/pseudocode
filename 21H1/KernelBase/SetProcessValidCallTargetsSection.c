/*
 * XREFs of SetProcessValidCallTargetsSection @ 0x18006967C
 * Callers:
 *     SetProcessValidCallTargets @ 0x180069650 (SetProcessValidCallTargets.c)
 *     SetProcessValidCallTargetsForMappedView @ 0x180101840 (SetProcessValidCallTargetsForMappedView.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

__int64 __fastcall SetProcessValidCallTargetsSection(
        HANDLE ProcessHandle,
        void *a2,
        SIZE_T a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v10; // r13
  NTSTATUS v12; // eax
  unsigned int v13; // ebx
  int v14; // ecx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  unsigned int v18; // edi
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+30h] [rbp-40h] BYREF
  int VmInformation; // [rsp+40h] [rbp-30h] BYREF
  int v21; // [rsp+44h] [rbp-2Ch]
  unsigned int *v22; // [rsp+48h] [rbp-28h]
  __int64 v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h]
  __int64 v25; // [rsp+60h] [rbp-10h]
  unsigned int v26; // [rsp+A8h] [rbp+38h] BYREF

  v7 = a5;
  v8 = a6;
  v10 = a7;
  v26 = 0;
  v21 = 0;
  VirtualAddresses.VirtualAddress = a2;
  v22 = &v26;
  VirtualAddresses.NumberOfBytes = a3;
  VmInformation = a4;
  v23 = a5;
  v24 = a6;
  v25 = a7;
  v12 = NtSetInformationVirtualMemory(
          ProcessHandle,
          VmCfgCallTargetInformation,
          1uLL,
          &VirtualAddresses,
          &VmInformation,
          0x28u);
  v13 = v26;
  v14 = v12;
  if ( v12 < 0 && v26 < a4 )
  {
    v18 = v26;
    do
    {
      v21 = 0;
      v22 = &v26;
      v23 = v7 + 16LL * v18;
      VmInformation = 1;
      v24 = v8;
      v25 = v10;
      v14 = NtSetInformationVirtualMemory(
              ProcessHandle,
              VmCfgCallTargetInformation,
              1uLL,
              &VirtualAddresses,
              &VmInformation,
              0x28u);
      if ( v14 < 0 )
        break;
      ++v13;
      ++v18;
    }
    while ( v18 < a4 );
  }
  if ( v13 )
  {
    v15 = (_QWORD *)(v7 + 8);
    v16 = v13;
    do
    {
      *v15 |= 2uLL;
      v15 += 2;
      --v16;
    }
    while ( v16 );
  }
  if ( v14 >= 0 )
    return 1LL;
  BaseSetLastNTError(v14);
  return 0LL;
}
