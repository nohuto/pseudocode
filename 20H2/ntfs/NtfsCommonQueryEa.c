/*
 * XREFs of NtfsCommonQueryEa @ 0x1C01149A0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7040 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002ADC (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C000A9A4 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsPrepareQueryEa @ 0x1C0114F74 (NtfsPrepareQueryEa.c)
 *     NtfsLookupEasOnFile @ 0x1C0114FD0 (NtfsLookupEasOnFile.c)
 *     NtfsQueryEaUserEaList @ 0x1C0115074 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x1C0115374 (NtfsTelemetryEA.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaSimpleScan @ 0x1C015C83C (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C020DEA0 (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  PVOID PoolWithTag; // rsi
  __int64 v6; // rdi
  __int64 v7; // r12
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rcx
  size_t v13; // r12
  char v14; // al
  char v15; // al
  size_t v16; // rax
  _OWORD *EaUserEaList; // rax
  int v18; // edi
  int v19; // eax
  __int64 v20; // r9
  unsigned int v21; // edi
  char v23; // [rsp+40h] [rbp-118h]
  char v24; // [rsp+41h] [rbp-117h]
  char v25; // [rsp+42h] [rbp-116h]
  int Ea; // [rsp+44h] [rbp-114h]
  unsigned int v27; // [rsp+44h] [rbp-114h]
  PVOID v28; // [rsp+48h] [rbp-110h]
  __int64 *v29; // [rsp+50h] [rbp-108h] BYREF
  __int64 v30; // [rsp+58h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-F0h]
  __int64 v33; // [rsp+70h] [rbp-E8h] BYREF
  int v34; // [rsp+78h] [rbp-E0h]
  void *v35; // [rsp+80h] [rbp-D8h]
  __int64 v36; // [rsp+88h] [rbp-D0h]
  __int64 v37; // [rsp+90h] [rbp-C8h] BYREF
  char v38; // [rsp+A0h] [rbp-B8h] BYREF
  char v39; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v40[152]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v41; // [rsp+170h] [rbp+18h]
  char v42; // [rsp+170h] [rbp+18h]
  char v43; // [rsp+178h] [rbp+20h]

  v36 = 0LL;
  v4 = 0LL;
  v32 = 0LL;
  PoolWithTag = 0LL;
  v28 = 0LL;
  v35 = 0LL;
  v24 = 0;
  v30 = 0LL;
  Bcb = 0LL;
  memset(v40, 0, 0x58uLL);
  v23 = 0;
  v29 = 0LL;
  v33 = 0LL;
  v41 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v41 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v36 = *(_QWORD *)(v7 + 176);
    v8 = *(_QWORD *)(v6 + 32);
    v4 = *(_QWORD *)(v7 + 168);
    v32 = v4;
    v9 = *(_DWORD *)(v36 + 4);
    if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5LL;
  }
  else
  {
    v8 = 0LL;
    v10 = 1LL;
  }
  Ea = NtfsPrepareQueryEa(v8, v10);
  if ( Ea >= 0 )
  {
    NtfsAcquireSharedFcb(a1, v4, v7, 0);
    if ( (*(_DWORD *)(v7 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 917828LL);
      v27 = -1073741202;
    }
    else
    {
      v13 = *(unsigned int *)(v41 + 8);
      v37 = *(_QWORD *)(v41 + 16);
      v12 = *(unsigned int *)(v41 + 32);
      v34 = *(_DWORD *)(v41 + 32);
      v14 = *(_BYTE *)(v41 + 2);
      LOBYTE(v12) = v14 & 1;
      v25 = v14 & 1;
      v42 = (v14 & 2) != 0;
      v15 = v14 & 4;
      v43 = v15;
      if ( (_DWORD)v13 )
      {
        PoolWithTag = NtfsMapUserBuffer(a2, 16);
        v28 = PoolWithTag;
        v16 = (unsigned int)v13;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v35 = PoolWithTag;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v13, 0x4546744Eu);
          v28 = PoolWithTag;
          v24 = 1;
          v16 = v13;
        }
        memset(PoolWithTag, 0, v16);
        v15 = v43;
        LOBYTE(v12) = v25;
      }
      if ( v37
        || !*(_DWORD *)(v8 + 36)
        || v15
        || (_BYTE)v12
        || (*(_DWORD *)(v4 + 4) & 0x20100) != 0
        || *(_WORD *)(v4 + 34) == *(_WORD *)(v8 + 34) )
      {
        *(_WORD *)(v8 + 34) = *(_WORD *)(v4 + 34);
        v23 = 1;
        if ( !(unsigned __int8)NtfsLookupEasOnFile(
                                 a1,
                                 v4,
                                 (unsigned int)v40,
                                 (unsigned int)&v29,
                                 (__int64)&v30,
                                 (__int64)&Bcb) )
        {
          v30 = 0LL;
          v33 = 0LL;
          v29 = &v33;
        }
        if ( v37 )
        {
          EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                     (unsigned int)&v37,
                                     v30,
                                     (_DWORD)v29,
                                     (_DWORD)PoolWithTag,
                                     v13,
                                     v37,
                                     v42);
        }
        else if ( v43 )
        {
          EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                     (unsigned int)&v38,
                                     v8,
                                     v30,
                                     (_DWORD)v29,
                                     (__int64)PoolWithTag,
                                     v13,
                                     v34,
                                     v42);
        }
        else
        {
          v19 = 0;
          if ( !v25 )
            v19 = *(_DWORD *)(v8 + 36);
          EaUserEaList = (_OWORD *)NtfsQueryEaSimpleScan(
                                     (unsigned int)&v39,
                                     v8,
                                     v30,
                                     (_DWORD)v29,
                                     (__int64)PoolWithTag,
                                     v13,
                                     v42,
                                     v19);
        }
        *(_OWORD *)(a2 + 48) = *EaUserEaList;
        v18 = *(_DWORD *)(a2 + 48);
        v27 = v18;
        if ( (_DWORD)v13 && v35 )
          memmove(v35, PoolWithTag, v13);
        if ( v18 >= 0 && NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryEA(v36, 0LL);
        goto LABEL_39;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225555LL, 917888LL);
      v27 = -1073741741;
    }
    v4 = v32;
    PoolWithTag = v28;
LABEL_39:
    if ( v23 )
      NtfsCleanupAttributeContext(v12, v40);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, v4, 0);
    if ( v24 )
      ExFreePoolWithTag(PoolWithTag, 0);
    v21 = v27;
    if ( NtfsStatusDebugFlags
      && v27
      && v27 != 294
      && v27 - 298 > 1
      && v27 < 0xFFFFFFED
      && v27 + 2147483643 > 1
      && v27 != -1073741802
      && v27 != -1073741608
      && v27 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v27, 918038LL);
    }
    LOBYTE(v20) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v27, v20, (v27 & 0x80000000) == 0);
    return v21;
  }
  v21 = Ea;
  if ( NtfsStatusDebugFlags
    && (unsigned int)Ea < 0xFFFFFFED
    && Ea != -1073741802
    && (unsigned int)(Ea + 2147483643) > 1
    && Ea != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Ea, 917805LL);
  }
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, Ea, v11, 0);
  return v21;
}
