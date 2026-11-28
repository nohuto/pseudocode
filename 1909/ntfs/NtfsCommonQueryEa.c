/*
 * XREFs of NtfsCommonQueryEa @ 0x1C00FF7E0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsPrepareQueryEa @ 0x1C00FFCD8 (NtfsPrepareQueryEa.c)
 *     NtfsLookupEasOnFile @ 0x1C00FFD28 (NtfsLookupEasOnFile.c)
 *     NtfsQueryEaUserEaList @ 0x1C00FFDC8 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x1C01000D4 (NtfsTelemetryEA.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0100C28 (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01E65AC (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, __int64 a2)
{
  PVOID PoolWithTag; // rsi
  unsigned int v5; // eax
  __int64 v6; // r13
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  size_t v12; // rbx
  char v13; // dl
  char v14; // al
  PVOID v15; // rax
  int v16; // eax
  _OWORD *EaUserEaList; // rax
  int v18; // eax
  int v19; // r13d
  char v20; // [rsp+40h] [rbp-118h]
  char v21; // [rsp+41h] [rbp-117h]
  char v22; // [rsp+42h] [rbp-116h]
  _BYTE v23[12]; // [rsp+44h] [rbp-114h]
  unsigned int v24; // [rsp+44h] [rbp-114h]
  __int64 *v25; // [rsp+50h] [rbp-108h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-100h] BYREF
  __int64 v27; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-E8h] BYREF
  int v30; // [rsp+78h] [rbp-E0h]
  __int64 v31; // [rsp+80h] [rbp-D8h] BYREF
  void *v32; // [rsp+90h] [rbp-C8h]
  __int64 v33; // [rsp+98h] [rbp-C0h] BYREF
  char v34; // [rsp+A0h] [rbp-B8h] BYREF
  char v35; // [rsp+B0h] [rbp-A8h] BYREF
  _QWORD v36[19]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v37; // [rsp+170h] [rbp+18h] BYREF
  __int64 v38; // [rsp+178h] [rbp+20h] BYREF

  PoolWithTag = 0LL;
  *(_DWORD *)&v23[8] = 0;
  v32 = 0LL;
  v21 = 0;
  Bcb = 0LL;
  memset(v36, 0, 0x58uLL);
  v20 = 0;
  v25 = 0LL;
  v28 = 0LL;
  v31 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v31 + 48), (__int64)&v33, &v27, (__int64)&v38, (__int64)&v37, 1);
  v6 = v37;
  *(_QWORD *)v23 = (unsigned int)NtfsPrepareQueryEa(v37, v5);
  if ( *(int *)v23 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)v23, 917805LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, *(int *)v23, 1u, 0);
    return *(unsigned int *)v23;
  }
  v8 = v38;
  v9 = v27;
  NtfsAcquireSharedFcb(a1, v27, v38, 0);
  if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 917828LL);
    v24 = -1073741202;
  }
  else
  {
    v11 = v31;
    v12 = *(unsigned int *)(v31 + 8);
    v31 = *(_QWORD *)(v31 + 16);
    v10 = *(unsigned int *)(v11 + 32);
    v30 = *(_DWORD *)(v11 + 32);
    LOBYTE(v11) = *(_BYTE *)(v11 + 2);
    v13 = v11 & 1;
    v22 = v11 & 1;
    LOBYTE(v10) = (v11 & 2) != 0;
    LOBYTE(v37) = v10;
    v14 = v11 & 4;
    LOBYTE(v38) = v14;
    if ( (_DWORD)v12 )
    {
      v15 = NtfsMapUserBuffer(a2, 16);
      PoolWithTag = v15;
      *(_QWORD *)&v23[4] = v15;
      if ( *(_BYTE *)(a2 + 64) )
      {
        v32 = v15;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v12, 0x4546744Eu);
        *(_QWORD *)&v23[4] = PoolWithTag;
        v21 = 1;
      }
      memset(PoolWithTag, 0, v12);
      v14 = v38;
      v13 = v22;
    }
    if ( v31
      || !*(_DWORD *)(v6 + 36)
      || v14
      || v13
      || (v16 = *(_DWORD *)(v9 + 4), (v16 & 0x100) != 0)
      || (v16 & 0x20000) != 0
      || *(_WORD *)(v9 + 34) == *(_WORD *)(v6 + 34) )
    {
      *(_WORD *)(v6 + 34) = *(_WORD *)(v9 + 34);
      memset(v36, 0, 0x58uLL);
      v20 = 1;
      if ( !(unsigned __int8)NtfsLookupEasOnFile(
                               a1,
                               v9,
                               (unsigned int)v36,
                               (unsigned int)&v25,
                               (__int64)&v29,
                               (__int64)&Bcb) )
      {
        v29 = 0LL;
        v28 = 0LL;
        v25 = &v28;
      }
      if ( v31 )
      {
        EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                   (unsigned int)&v31,
                                   v29,
                                   (_DWORD)v25,
                                   (_DWORD)PoolWithTag,
                                   v12,
                                   v31,
                                   v37);
      }
      else if ( (_BYTE)v38 )
      {
        EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                   (unsigned int)&v34,
                                   v6,
                                   v29,
                                   (_DWORD)v25,
                                   (__int64)PoolWithTag,
                                   v12,
                                   v30,
                                   v37);
      }
      else
      {
        v18 = 0;
        if ( !v22 )
          v18 = *(_DWORD *)(v6 + 36);
        EaUserEaList = (_OWORD *)NtfsQueryEaSimpleScan(
                                   (unsigned int)&v35,
                                   v6,
                                   v29,
                                   (_DWORD)v25,
                                   (__int64)PoolWithTag,
                                   v12,
                                   v37,
                                   v18);
      }
      *(_OWORD *)(a2 + 48) = *EaUserEaList;
      v19 = *(_DWORD *)(a2 + 48);
      v24 = v19;
      if ( (_DWORD)v12 && v32 )
        memmove(v32, PoolWithTag, v12);
      if ( v19 >= 0 && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryEA(v33, 0LL);
      goto LABEL_39;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225555LL, 917888LL);
    v24 = -1073741741;
  }
  PoolWithTag = *(PVOID *)&v23[4];
  v9 = v27;
LABEL_39:
  if ( v20 )
    NtfsCleanupAttributeContext(v10, v36);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, v9, 0);
  if ( v21 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( NtfsStatusDebugFlags && v24 )
    NtfsStatusTraceAndDebugInternal(a1, v24, 918038LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v24, a2 != 0, (v24 & 0x80000000) == 0);
  return v24;
}
