/*
 * XREFs of NtfsUpdateRepairConfigurationFlags @ 0x1C004EDB0
 * Callers:
 *     NtfsSetRepairState @ 0x1C004DE4C (NtfsSetRepairState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsRestartChangeValue @ 0x1C010655C (NtfsRestartChangeValue.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 */

void __fastcall NtfsUpdateRepairConfigurationFlags(__int64 a1, int a2, char a3)
{
  __int64 v5; // r14
  char v6; // r13
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int *v11; // r15
  __int64 v12; // rsi
  __int64 v13; // r8
  __int16 v14; // r10
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // [rsp+28h] [rbp-110h]
  unsigned int v19; // [rsp+80h] [rbp-B8h]
  unsigned int v20; // [rsp+88h] [rbp-B0h]
  __int64 v21; // [rsp+90h] [rbp-A8h]
  _QWORD v22[19]; // [rsp+A0h] [rbp-98h] BYREF
  int v24; // [rsp+158h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  v7 = 0LL;
  memset(v22, 0, 0x58uLL);
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, v5, v8);
  v10 = *(_QWORD *)(v5 + 5616);
  if ( v10 )
  {
    v7 = *(_QWORD *)(v10 + 168);
    NtfsAcquireExclusiveFcb(a1, v7, 0LL, 0);
    v6 = 1;
    v11 = (unsigned int *)(v7 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             v7,
                             (PCUNICODE_STRING)&NtfsRepairConfigName,
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v22) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3028990LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7 + 8, v7, 3028990LL);
    }
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_1126662456_62691150_FeatureDescriptorDetails)
      && (*(_BYTE *)(v22[0] + 8LL) || *(_DWORD *)(v22[0] + 16LL) < 8u) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3028907LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7 + 8, v7, 3028907LL);
    }
    v12 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
    if ( v22[6] )
      v13 = *(unsigned int *)(v22[4] + 16LL);
    else
      v13 = *v11;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v7 + 96) + 48LL),
      v13 << *(_BYTE *)(*(_QWORD *)(v7 + 96) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v7 + 96) + 352LL),
      &v22[2]);
    v21 = v22[1];
    v20 = LODWORD(v22[0]) - LODWORD(v22[1]);
    v14 = *(_WORD *)(v22[0] + 20LL) + 4;
    v19 = *(unsigned __int16 *)(v22[0] + 20LL) + 4;
    v15 = *(_DWORD *)(v12 + 4);
    v24 = v15;
    if ( a3 )
      v16 = a2 | v15;
    else
      v16 = ~a2 & v15;
    v24 = v16;
    if ( *(_DWORD *)(v12 + 4) != v16 )
    {
      if ( v22[6] )
        v17 = *(unsigned int *)(v22[4] + 16LL);
      else
        v17 = *v11;
      *(_QWORD *)(v21 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(v5 + 48),
                               v22[2],
                               7,
                               (__int64)&v24,
                               4,
                               7,
                               *(unsigned __int16 *)(v22[0] + 20LL) + v22[0] + 4LL,
                               4,
                               v17 << *(_BYTE *)(*(_QWORD *)(v7 + 96) + 484LL),
                               LOWORD(v22[0]) - LOWORD(v22[1]),
                               v14,
                               *(_DWORD *)(v5 + 352));
      LOBYTE(v18) = 0;
      NtfsRestartChangeValue(v21, v20, v19, &v24, 4, v18);
    }
  }
  NtfsCleanupAttributeContext(v9, v22);
  if ( v6 )
    NtfsReleaseFcbEx(a1, v7, 0);
  ExReleaseResourceLite((PERESOURCE)(v5 + 2152));
}
