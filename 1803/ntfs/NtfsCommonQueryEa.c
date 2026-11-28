/*
 * XREFs of NtfsCommonQueryEa @ 0x1C00CD050
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsTelemetryEA @ 0x1C00B2048 (NtfsTelemetryEA.c)
 *     NtfsQueryEaUserEaList @ 0x1C00CCD58 (NtfsQueryEaUserEaList.c)
 *     NtfsPrepareQueryEa @ 0x1C00CD018 (NtfsPrepareQueryEa.c)
 *     NtfsLookupEasOnFile @ 0x1C00CD4E8 (NtfsLookupEasOnFile.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0118C94 (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01B75EC (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, __int64 a2)
{
  PVOID PoolWithTag; // rdi
  int v5; // eax
  __int64 v6; // r13
  __int64 v7; // r9
  __int64 v8; // r15
  unsigned int *v9; // rax
  size_t v10; // r12
  char v11; // dl
  __int64 v12; // rcx
  char v13; // al
  size_t v14; // rax
  _OWORD *EaUserEaList; // rax
  int v16; // r13d
  int v17; // eax
  int v18; // eax
  __int64 v19; // r9
  char v21; // [rsp+40h] [rbp-118h]
  char v22; // [rsp+41h] [rbp-117h]
  char v23; // [rsp+42h] [rbp-116h]
  _BYTE v24[12]; // [rsp+44h] [rbp-114h] BYREF
  __int64 *v25; // [rsp+50h] [rbp-108h] BYREF
  PVOID v26; // [rsp+58h] [rbp-100h]
  __int64 v27; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-F0h] BYREF
  unsigned int v29; // [rsp+70h] [rbp-E8h]
  __int64 v30; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int *v31; // [rsp+80h] [rbp-D8h] BYREF
  void *v32; // [rsp+90h] [rbp-C8h]
  __int64 v33; // [rsp+98h] [rbp-C0h] BYREF
  char v34; // [rsp+A0h] [rbp-B8h] BYREF
  char v35; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v36[152]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v37; // [rsp+170h] [rbp+18h] BYREF
  __int64 v38; // [rsp+178h] [rbp+20h] BYREF

  PoolWithTag = 0LL;
  v26 = 0LL;
  v32 = 0LL;
  v22 = 0;
  *(_QWORD *)&v24[4] = 0LL;
  v25 = 0LL;
  v31 = *(unsigned int **)(a2 + 184);
  v5 = NtfsDecodeFileObject(a1, *((_QWORD *)v31 + 6), (__int64)&v33, &v28, (__int64)&v38, (__int64)&v37, 1);
  v6 = v37;
  *(_QWORD *)v24 = (unsigned int)NtfsPrepareQueryEa(v37, v5);
  if ( *(int *)v24 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)v24, 917824LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, *(int *)v24, v7, 0);
    return *(unsigned int *)v24;
  }
  else
  {
    v8 = v28;
    NtfsAcquireExclusiveFcb(a1, v28, 0LL, 0);
    if ( (*(_DWORD *)(v38 + 496) & 0x10000) != 0 )
    {
      NtfsReleaseFcbEx(a1, v8, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 917845LL);
      return 3221226094LL;
    }
    else
    {
      v9 = v31;
      v10 = v31[2];
      v31 = (unsigned int *)*((_QWORD *)v31 + 2);
      v12 = v9[8];
      v29 = v9[8];
      LOBYTE(v9) = *((_BYTE *)v9 + 2);
      v11 = (unsigned __int8)v9 & 1;
      v23 = (unsigned __int8)v9 & 1;
      LOBYTE(v12) = ((unsigned __int8)v9 & 2) != 0;
      LOBYTE(v37) = v12;
      v13 = (unsigned __int8)v9 & 4;
      LOBYTE(v38) = v13;
      v21 = 0;
      *(_QWORD *)&v24[4] = 0LL;
      if ( (_DWORD)v10 )
      {
        PoolWithTag = NtfsMapUserBuffer(a2, 16);
        v26 = PoolWithTag;
        v14 = (unsigned int)v10;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v32 = PoolWithTag;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v10, 0x4546744Eu);
          v26 = PoolWithTag;
          v22 = 1;
          v14 = v10;
        }
        memset(PoolWithTag, 0, v14);
        v13 = v38;
        v11 = v23;
      }
      if ( v31
        || !*(_DWORD *)(v6 + 36)
        || v13
        || v11
        || (v17 = *(_DWORD *)(v8 + 4), (v17 & 0x100) != 0)
        || (v17 & 0x20000) != 0
        || *(_WORD *)(v8 + 34) == *(_WORD *)(v6 + 34) )
      {
        *(_WORD *)(v6 + 34) = *(_WORD *)(v8 + 34);
        memset(v36, 0, 0x58uLL);
        v21 = 1;
        if ( !(unsigned __int8)NtfsLookupEasOnFile(
                                 a1,
                                 v8,
                                 (unsigned int)v36,
                                 (unsigned int)&v25,
                                 (__int64)&v27,
                                 (__int64)&v24[4]) )
        {
          v27 = 0LL;
          v30 = 0LL;
          v25 = &v30;
        }
        if ( v31 )
        {
          EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                     (__int64)&v31,
                                     v27,
                                     (__int64)v25,
                                     (__int64)PoolWithTag,
                                     v10,
                                     v31,
                                     v37);
        }
        else if ( (_BYTE)v38 )
        {
          EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                     (unsigned int)&v34,
                                     v6,
                                     v27,
                                     (_DWORD)v25,
                                     (__int64)PoolWithTag,
                                     v10,
                                     v29,
                                     v37);
        }
        else
        {
          v18 = 0;
          if ( !v23 )
            v18 = *(_DWORD *)(v6 + 36);
          EaUserEaList = (_OWORD *)NtfsQueryEaSimpleScan(
                                     (unsigned int)&v35,
                                     v6,
                                     v27,
                                     (_DWORD)v25,
                                     (__int64)PoolWithTag,
                                     v10,
                                     v37,
                                     v18);
        }
        *(_OWORD *)(a2 + 48) = *EaUserEaList;
        v16 = *(_DWORD *)(a2 + 48);
        *(_DWORD *)v24 = v16;
        if ( (_DWORD)v10 && v32 )
          memmove(v32, PoolWithTag, v10);
        if ( v16 >= 0 && NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryEA(v33, 0);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225555LL, 917917LL);
        *(_DWORD *)v24 = -1073741741;
        PoolWithTag = v26;
        v8 = v28;
      }
      if ( v21 )
        NtfsCleanupAttributeContext(v12, v36);
      if ( *(_QWORD *)&v24[4] )
      {
        CcUnpinData(*(PVOID *)&v24[4]);
        *(_QWORD *)&v24[4] = 0LL;
      }
      NtfsReleaseFcbEx(a1, v8, 0);
      if ( v22 )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( NtfsStatusDebugFlags )
      {
        if ( *(_DWORD *)v24 )
          NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)v24, 918065LL);
      }
      LOBYTE(v19) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, *(int *)v24, v19, *(_DWORD *)v24 >= 0);
      return *(unsigned int *)v24;
    }
  }
}
