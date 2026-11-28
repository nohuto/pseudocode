/*
 * XREFs of NtfsCommonQueryEa @ 0x1C00E3720
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEasOnFile @ 0x1C00E3C14 (NtfsLookupEasOnFile.c)
 *     NtfsPrepareQueryEa @ 0x1C00E3CDC (NtfsPrepareQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C00E3D14 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x1C012D27C (NtfsTelemetryEA.c)
 *     NtfsQueryEaSimpleScan @ 0x1C012E720 (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01D3B6C (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, __int64 a2)
{
  PVOID PoolWithTag; // rsi
  unsigned int v5; // eax
  __int64 v6; // r13
  __int64 v7; // r9
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ebx
  char v14; // dl
  char v15; // al
  size_t v16; // rax
  int v17; // eax
  _OWORD *EaUserEaList; // rax
  int v19; // eax
  int v20; // ebx
  __int64 v21; // r9
  char v22; // [rsp+40h] [rbp-118h]
  char v23; // [rsp+41h] [rbp-117h]
  char v24; // [rsp+42h] [rbp-116h]
  _BYTE v25[12]; // [rsp+44h] [rbp-114h]
  unsigned int v26; // [rsp+44h] [rbp-114h]
  _DWORD *v27; // [rsp+50h] [rbp-108h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-100h] BYREF
  __int64 v29; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-F0h] BYREF
  int v31; // [rsp+70h] [rbp-E8h]
  _DWORD Size[3]; // [rsp+74h] [rbp-E4h] BYREF
  __int64 v33; // [rsp+80h] [rbp-D8h] BYREF
  void *v34; // [rsp+90h] [rbp-C8h]
  __int64 v35; // [rsp+98h] [rbp-C0h] BYREF
  char v36; // [rsp+A0h] [rbp-B8h] BYREF
  char v37; // [rsp+B0h] [rbp-A8h] BYREF
  _QWORD v38[19]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v39; // [rsp+170h] [rbp+18h] BYREF
  __int64 v40; // [rsp+178h] [rbp+20h] BYREF

  PoolWithTag = 0LL;
  *(_DWORD *)&v25[8] = 0;
  v34 = 0LL;
  v23 = 0;
  Bcb = 0LL;
  v22 = 0;
  v27 = 0LL;
  v33 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v33 + 48), (__int64)&v35, &v29, (__int64)&v40, (__int64)&v39, 1);
  v6 = v39;
  *(_QWORD *)v25 = (unsigned int)NtfsPrepareQueryEa(v39, v5);
  if ( *(int *)v25 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)v25, 917827LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, *(int *)v25, v7, 0);
    return *(unsigned int *)v25;
  }
  v9 = v40;
  v10 = v29;
  NtfsAcquireSharedFcb(a1, v29, v40, 0);
  if ( (*(_DWORD *)(v9 + 496) & 0x10000) == 0 )
  {
    v12 = v33;
    v13 = *(_DWORD *)(v33 + 8);
    Size[0] = v13;
    v33 = *(_QWORD *)(v33 + 16);
    v11 = *(unsigned int *)(v12 + 32);
    v31 = *(_DWORD *)(v12 + 32);
    LOBYTE(v12) = *(_BYTE *)(v12 + 2);
    v14 = v12 & 1;
    v24 = v12 & 1;
    LOBYTE(v11) = (v12 & 2) != 0;
    LOBYTE(v39) = v11;
    v15 = v12 & 4;
    LOBYTE(v40) = v15;
    if ( v13 )
    {
      PoolWithTag = NtfsMapUserBuffer(a2, 16);
      *(_QWORD *)&v25[4] = PoolWithTag;
      v16 = v13;
      if ( *(_BYTE *)(a2 + 64) )
      {
        v34 = PoolWithTag;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x4546744Eu);
        *(_QWORD *)&v25[4] = PoolWithTag;
        v23 = 1;
        v16 = v13;
      }
      memset(PoolWithTag, 0, v16);
      v15 = v40;
      v14 = v24;
    }
    if ( !v33 )
    {
      if ( *(_DWORD *)(v6 + 36) )
      {
        if ( !v15 && !v14 )
        {
          v17 = *(_DWORD *)(v10 + 4);
          if ( (v17 & 0x100) == 0 && (v17 & 0x20000) == 0 && *(_WORD *)(v10 + 34) != *(_WORD *)(v6 + 34) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225555LL, 917910LL);
            v26 = -1073741741;
            goto LABEL_9;
          }
        }
      }
    }
    memset(v38, 0, 0x58uLL);
    v22 = 1;
    if ( !(unsigned __int8)NtfsLookupEasOnFile(
                             a1,
                             v10,
                             (unsigned int)v38,
                             (unsigned int)&v27,
                             (__int64)&v30,
                             (__int64)&Bcb) )
    {
      v30 = 0LL;
      *(_QWORD *)&Size[1] = 0LL;
      v27 = &Size[1];
    }
    if ( v33 )
    {
      EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                 (unsigned int)&v33,
                                 v30,
                                 (_DWORD)v27,
                                 (_DWORD)PoolWithTag,
                                 v13,
                                 v33,
                                 v39);
    }
    else
    {
      if ( !(_BYTE)v40 )
      {
        v19 = 0;
        if ( !v24 )
          v19 = *(_DWORD *)(v6 + 36);
        *(_OWORD *)(a2 + 48) = *(_OWORD *)NtfsQueryEaSimpleScan(
                                            (unsigned int)&v37,
                                            v6,
                                            v30,
                                            (_DWORD)v27,
                                            (__int64)PoolWithTag,
                                            v13,
                                            v39,
                                            v19);
        v20 = *(_DWORD *)(a2 + 48);
        if ( v20 && v20 != -2147483643 )
          goto LABEL_37;
        *(_WORD *)(v6 + 34) = *(_WORD *)(v10 + 34);
LABEL_36:
        v20 = *(_DWORD *)(a2 + 48);
LABEL_37:
        v26 = v20;
        if ( Size[0] )
        {
          v11 = (__int64)v34;
          if ( v34 )
            memmove(v34, PoolWithTag, Size[0]);
        }
        if ( v20 >= 0 && NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryEA(v35, 0LL);
        goto LABEL_43;
      }
      EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                 (unsigned int)&v36,
                                 v6,
                                 v30,
                                 (_DWORD)v27,
                                 (__int64)PoolWithTag,
                                 v13,
                                 v31,
                                 v39);
    }
    *(_OWORD *)(a2 + 48) = *EaUserEaList;
    goto LABEL_36;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 917850LL);
  v26 = -1073741202;
LABEL_9:
  PoolWithTag = *(PVOID *)&v25[4];
  v10 = v29;
LABEL_43:
  if ( v22 )
    NtfsCleanupAttributeContext(v11, v38);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, v10, 0);
  if ( v23 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( NtfsStatusDebugFlags && v26 )
    NtfsStatusTraceAndDebugInternal(a1, v26, 918074LL);
  LOBYTE(v21) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v26, v21, (v26 & 0x80000000) == 0);
  return v26;
}
