/*
 * XREFs of NtfsMultipleAsync @ 0x1C0015600
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 * Callees:
 *     NtfsPreProcessIo @ 0x1C00242D0 (NtfsPreProcessIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsMultipleAsync(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  char v8; // al
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 (__fastcall *v11)(__int64, __int64, int *); // rcx
  unsigned int v12; // ebx
  __int64 result; // rax
  __int64 v14; // r8
  PVOID Context; // r9
  __int64 v16; // rdx
  unsigned __int32 v17; // eax
  int v18; // [rsp+30h] [rbp-38h]
  _QWORD Parameter[6]; // [rsp+38h] [rbp-30h] BYREF

  if ( *(_QWORD *)(a6 + 8) == a4 )
  {
    v8 = *(_BYTE *)(a1 + 8) & 1;
    if ( !v8 )
      *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    v9 = *(_QWORD *)(a1 + 168);
    v10 = *(_QWORD *)(a4 + 184);
    v11 = (__int64 (__fastcall *)(__int64, __int64, int *))NtfsMasterIrpSyncCompletionRoutine;
    if ( !v8 )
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
    NtfsPreProcessIo(a1, a4, a5);
  }
  for ( result = 0LL; ; result = (unsigned int)(v18 + 1) )
  {
    v18 = result;
    if ( (unsigned int)result >= v12 )
      break;
    v14 = *(_QWORD *)(a6 + 16 * result + 8);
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
    v17 = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
    if ( NtfsStatusDebugFlags )
    {
      if ( v17 )
        NtfsStatusTraceAndDebugInternal(0LL, v17, 808590LL);
    }
  }
  return result;
}
