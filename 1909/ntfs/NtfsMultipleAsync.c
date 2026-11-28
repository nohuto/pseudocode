/*
 * XREFs of NtfsMultipleAsync @ 0x1C0009470
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0026850 (NtfsFixDataError.c)
 * Callees:
 *     NtfsPreProcessIo @ 0x1C0024790 (NtfsPreProcessIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsMultipleAsync(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  char v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(); // rax
  unsigned int v12; // ebx
  __int64 result; // rax
  __int64 v14; // r8
  PVOID Context; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int32 v18; // eax
  int v19; // [rsp+30h] [rbp-38h]
  __int64 Parameter; // [rsp+38h] [rbp-30h] BYREF
  __int64 v21; // [rsp+40h] [rbp-28h]
  __int64 v22; // [rsp+48h] [rbp-20h]
  __int64 v23; // [rsp+50h] [rbp-18h]
  __int64 v24; // [rsp+58h] [rbp-10h]

  if ( *(_QWORD *)(a6 + 8) == a4 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      v8 = 1;
    }
    else
    {
      v8 = 0;
      *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    }
    v9 = *(_QWORD *)(a1 + 200);
    v10 = *(_QWORD *)(a4 + 184);
    v11 = NtfsMasterIrpSyncCompletionRoutine;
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
  for ( result = 0LL; ; result = (unsigned int)(v19 + 1) )
  {
    v19 = result;
    if ( (unsigned int)result >= v12 )
      break;
    v14 = *(_QWORD *)(a6 + 16 * result + 8);
    Context = NtfsReserveStackStorage;
    v16 = a3[22];
    Parameter = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v17 = *(_QWORD *)(v14 + 184);
    if ( a3 != MmBadPointer
      && *(_BYTE *)(v17 - 72) == 4
      && (*(_DWORD *)(v16 + 24) & 0x40000) != 0
      && (*(_DWORD *)(a3[21] + 4LL) & 0x100) == 0 )
    {
      *(_BYTE *)(v17 - 70) |= 0x20u;
    }
    Parameter = a2;
    v21 = v14;
    v18 = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, &Parameter, 0x6000uLL, 0, Context);
    if ( NtfsStatusDebugFlags )
    {
      if ( v18 )
        NtfsStatusTraceAndDebugInternal(0LL, v18, 808757LL);
    }
  }
  return result;
}
