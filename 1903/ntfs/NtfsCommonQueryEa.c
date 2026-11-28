/*
 * XREFs of NtfsCommonQueryEa @ 0x1C012FA40
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsTelemetryGuard @ 0x1C0018D7C (NtfsTelemetryGuard.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsPrepareQueryEa @ 0x1C012FF30 (NtfsPrepareQueryEa.c)
 *     NtfsLookupEasOnFile @ 0x1C012FF80 (NtfsLookupEasOnFile.c)
 *     NtfsQueryEaUserEaList @ 0x1C0130020 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x1C0130338 (NtfsTelemetryEA.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0130E8C (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01E746C (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, __int64 a2)
{
  PVOID PoolWithTag; // rsi
  unsigned int v5; // eax
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // rax
  SIZE_T v9; // r12
  char v10; // dl
  __int64 v11; // rcx
  char v12; // al
  PVOID v13; // rax
  _OWORD *EaUserEaList; // rax
  int v15; // r13d
  int v16; // eax
  int v17; // eax
  unsigned int v18; // esi
  char v20; // [rsp+40h] [rbp-118h]
  char v21; // [rsp+41h] [rbp-117h]
  char v22; // [rsp+42h] [rbp-116h]
  _BYTE v23[12]; // [rsp+44h] [rbp-114h] BYREF
  __int64 *v24; // [rsp+50h] [rbp-108h] BYREF
  PVOID v25; // [rsp+58h] [rbp-100h]
  __int64 v26; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-E8h] BYREF
  int v29; // [rsp+78h] [rbp-E0h]
  __int64 v30; // [rsp+80h] [rbp-D8h] BYREF
  void *v31; // [rsp+90h] [rbp-C8h]
  __int64 v32; // [rsp+98h] [rbp-C0h] BYREF
  char v33; // [rsp+A0h] [rbp-B8h] BYREF
  char v34; // [rsp+B0h] [rbp-A8h] BYREF
  _QWORD v35[19]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v36; // [rsp+170h] [rbp+18h] BYREF
  __int64 v37; // [rsp+178h] [rbp+20h] BYREF

  PoolWithTag = 0LL;
  v25 = 0LL;
  v31 = 0LL;
  v21 = 0;
  *(_QWORD *)&v23[4] = 0LL;
  memset(v35, 0, 0x58uLL);
  v24 = 0LL;
  v26 = 0LL;
  v30 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v30 + 48), (__int64)&v32, &v28, (__int64)&v37, (__int64)&v36, 1);
  v6 = v36;
  *(_QWORD *)v23 = (unsigned int)NtfsPrepareQueryEa(v36, v5);
  if ( *(int *)v23 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)v23, 917803LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, *(int *)v23, 1u, 0);
    return *(unsigned int *)v23;
  }
  else
  {
    v7 = v28;
    NtfsAcquireExclusiveFcb(a1, v28, 0LL, 0);
    if ( (*(_DWORD *)(v37 + 496) & 0x10000) != 0 )
    {
      NtfsReleaseFcbEx(a1, v7, 0);
      v18 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 917825LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 917826LL);
    }
    else
    {
      v8 = v30;
      v9 = *(unsigned int *)(v30 + 8);
      v30 = *(_QWORD *)(v30 + 16);
      v11 = *(unsigned int *)(v8 + 32);
      v29 = *(_DWORD *)(v8 + 32);
      LOBYTE(v8) = *(_BYTE *)(v8 + 2);
      v10 = v8 & 1;
      v22 = v8 & 1;
      LOBYTE(v11) = (v8 & 2) != 0;
      LOBYTE(v36) = v11;
      v12 = v8 & 4;
      LOBYTE(v37) = v12;
      v20 = 0;
      *(_QWORD *)&v23[4] = 0LL;
      if ( (_DWORD)v9 )
      {
        v13 = NtfsMapUserBuffer(a2, 16);
        PoolWithTag = v13;
        v25 = v13;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v31 = v13;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x4546744Eu);
          v25 = PoolWithTag;
          v21 = 1;
        }
        memset(PoolWithTag, 0, v9);
        v12 = v37;
        v10 = v22;
      }
      if ( v30
        || !*(_DWORD *)(v6 + 36)
        || v12
        || v10
        || (v16 = *(_DWORD *)(v7 + 4), (v16 & 0x100) != 0)
        || (v16 & 0x20000) != 0
        || *(_WORD *)(v7 + 34) == *(_WORD *)(v6 + 34) )
      {
        *(_WORD *)(v6 + 34) = *(_WORD *)(v7 + 34);
        memset(v35, 0, 0x58uLL);
        v20 = 1;
        if ( !(unsigned __int8)NtfsLookupEasOnFile(
                                 a1,
                                 v7,
                                 (unsigned int)v35,
                                 (unsigned int)&v24,
                                 (__int64)&v27,
                                 (__int64)&v23[4]) )
        {
          v27 = 0LL;
          v26 = 0LL;
          v24 = &v26;
        }
        if ( v30 )
        {
          EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                     (unsigned int)&v30,
                                     v27,
                                     (_DWORD)v24,
                                     (_DWORD)PoolWithTag,
                                     v9,
                                     v30,
                                     v36);
        }
        else if ( (_BYTE)v37 )
        {
          EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                     (unsigned int)&v33,
                                     v6,
                                     v27,
                                     (_DWORD)v24,
                                     (__int64)PoolWithTag,
                                     v9,
                                     v29,
                                     v36);
        }
        else
        {
          v17 = 0;
          if ( !v22 )
            v17 = *(_DWORD *)(v6 + 36);
          EaUserEaList = (_OWORD *)NtfsQueryEaSimpleScan(
                                     (unsigned int)&v34,
                                     v6,
                                     v27,
                                     (_DWORD)v24,
                                     (__int64)PoolWithTag,
                                     v9,
                                     v36,
                                     v17);
        }
        *(_OWORD *)(a2 + 48) = *EaUserEaList;
        v15 = *(_DWORD *)(a2 + 48);
        *(_DWORD *)v23 = v15;
        if ( (_DWORD)v9 && v31 )
          memmove(v31, PoolWithTag, v9);
        if ( v15 >= 0 && NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryEA(v32, 0LL);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225555LL, 917898LL);
        *(_DWORD *)v23 = -1073741741;
        PoolWithTag = v25;
        v7 = v28;
      }
      if ( v20 )
        NtfsCleanupAttributeContext(v11, v35);
      if ( *(_QWORD *)&v23[4] )
      {
        CcUnpinData(*(PVOID *)&v23[4]);
        *(_QWORD *)&v23[4] = 0LL;
      }
      NtfsReleaseFcbEx(a1, v7, 0);
      if ( v21 )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( NtfsStatusDebugFlags )
      {
        if ( *(_DWORD *)v23 )
          NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)v23, 918046LL);
      }
      v18 = *(_DWORD *)v23;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, *(int *)v23, a2 != 0, *(_DWORD *)v23 >= 0);
    }
    return v18;
  }
}
