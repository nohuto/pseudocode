/*
 * XREFs of NtfsMultipleAsync @ 0x1C0008E70
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 * Callees:
 *     NtfsPreProcessIo @ 0x1C0021A08 (NtfsPreProcessIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsMultipleAsync(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  char result; // al
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 (__fastcall *v11)(); // rcx
  unsigned int v12; // edi
  unsigned int i; // ebx
  __int64 v14; // r8
  PVOID Context; // r9
  __int64 v16; // rdx
  _QWORD Parameter[5]; // [rsp+38h] [rbp-30h] BYREF

  if ( *(_QWORD *)(a6 + 8) == a4 )
  {
    result = *(_BYTE *)(a1 + 8) & 1;
    if ( !result )
      *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    v9 = *(_QWORD *)(a1 + 168);
    v10 = *(_QWORD *)(a4 + 184);
    v11 = NtfsMasterIrpSyncCompletionRoutine;
    if ( !result )
      v11 = NtfsMasterIrpAsyncCompletionRoutine;
    *(_QWORD *)(v10 - 16) = v11;
    *(_QWORD *)(v10 - 8) = v9;
    *(_BYTE *)(v10 - 69) = 0;
    *(_BYTE *)(v10 - 69) = 64;
    *(_BYTE *)(v10 - 69) = -64;
    *(_BYTE *)(v10 - 69) = -32;
    v12 = a5;
  }
  else
  {
    v12 = a5;
    result = NtfsPreProcessIo(a1, a4, a5);
  }
  for ( i = 0; i < v12; ++i )
  {
    v14 = *(_QWORD *)(a6 + 16LL * i + 8);
    Context = NtfsReserveStackStorage;
    v16 = *(_QWORD *)(v14 + 184);
    if ( *(_BYTE *)(v16 - 72) == 4
      && (*(_DWORD *)(a3[22] + 24LL) & 0x40000) != 0
      && a3 != MmBadPointer
      && (*(_DWORD *)(a3[21] + 4LL) & 0x100) == 0 )
    {
      *(_BYTE *)(v16 - 70) |= 0x20u;
    }
    Parameter[0] = a2;
    Parameter[1] = v14;
    result = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
  }
  return result;
}
