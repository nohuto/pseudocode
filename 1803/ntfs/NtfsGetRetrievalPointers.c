/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C01C17CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0014FE0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0045E6C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r12
  unsigned int v6; // esi
  unsigned int v7; // r14d
  _QWORD *v8; // r13
  int v9; // eax
  __int64 v10; // r9
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // r14
  int v16; // eax
  int v17; // esi
  LONGLONG v18; // r12
  __int64 v19; // rsi
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rsi
  __int64 v23; // r14
  unsigned int v24; // esi
  unsigned int v25; // r12d
  __int64 v26; // rdx
  char v27; // [rsp+51h] [rbp-107h]
  char v28; // [rsp+52h] [rbp-106h]
  char v29; // [rsp+53h] [rbp-105h]
  int v30; // [rsp+54h] [rbp-104h]
  __int64 v31; // [rsp+58h] [rbp-100h] BYREF
  LONGLONG v32; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-F0h] BYREF
  unsigned int v34; // [rsp+70h] [rbp-E8h]
  LONGLONG v35; // [rsp+78h] [rbp-E0h] BYREF
  LONGLONG v36; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-C0h] BYREF
  int v40[2]; // [rsp+A0h] [rbp-B8h] BYREF
  LONGLONG v41; // [rsp+A8h] [rbp-B0h]
  __int64 v42; // [rsp+B0h] [rbp-A8h]
  __int64 v43[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned int Length; // [rsp+168h] [rbp+10h]
  ULONG v45; // [rsp+170h] [rbp+18h] BYREF
  SIZE_T v46; // [rsp+178h] [rbp+20h]

  v4 = 0;
  v29 = 0;
  v28 = 0;
  v27 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 16);
  Length = v6;
  v7 = *(_DWORD *)(v5 + 8);
  LODWORD(v46) = v7;
  v8 = NtfsMapUserBuffer(a2, 16);
  v9 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v33, &v39, (__int64)&v31, (__int64)&v38, 0);
  if ( ((unsigned int)(v9 - 2) <= 2 || v9 == 6) && v6 >= 8 )
  {
    if ( v7 < 0x20 )
    {
      v12 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1197098LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v10, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1197099LL);
      return v12;
    }
    if ( v9 == 4 )
    {
      v13 = *(unsigned __int16 *)(v38 + 104);
      if ( (v13 & 0x200) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1197117LL);
        v30 = -1073741790;
        goto LABEL_66;
      }
      v14 = v33;
      NtfsAcquireSharedVcb(a1, v33, 1);
      v28 = 1;
      if ( (*(_DWORD *)(v14 + 4) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1197130LL);
        v30 = -1073741202;
        goto LABEL_66;
      }
      v31 = *(_QWORD *)(v14 + 88);
      v39 = *(_QWORD *)(v31 + 168);
    }
    v15 = v31;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v31 + 168), v31, 8);
    v27 = 1;
    v16 = *(_DWORD *)(v15 + 496);
    if ( (v16 & 0x10000) != 0 )
      v17 = -1073741202;
    else
      v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
    if ( v17 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 1197153LL);
      NtfsRaiseStatusInternal(a1, v17, 0, 0, 1197153LL);
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(*(volatile void **)(v5 + 32), Length, 1u);
      ProbeForWrite(v8, (unsigned int)v46, 1u);
    }
    v18 = **(_QWORD **)(v5 + 32);
    v41 = v18;
    *(_DWORD *)v8 = 0;
    v8[1] = 0LL;
    v19 = v31;
    v20 = *(_DWORD *)(v31 + 184);
    if ( (v20 & 0x20) == 0 )
    {
      memset(v43, 0, 0x58uLL);
      v29 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v15 + 168),
              (_DWORD *)(*(_QWORD *)(v15 + 168) + 8LL),
              *(_DWORD *)(v31 + 240),
              (PCUNICODE_STRING)(v31 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v43) )
      {
        if ( *(_DWORD *)(v19 + 240) != 160 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            1197230,
            v10,
            (int *)(*(_QWORD *)(v15 + 168) + 8LL),
            *(_QWORD *)(v15 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA001244AELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1197230LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v15 + 168) + 8, *(_QWORD *)(v15 + 168), 1197230LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v21 = 1197239LL;
        goto LABEL_42;
      }
      NtfsUpdateScbFromAttribute(a1, v31, v43[0], v10);
      v20 = *(_DWORD *)(v19 + 184);
    }
    if ( (v20 & 8) != 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_43;
      v21 = 1197260LL;
    }
    else
    {
      LOBYTE(v13) = *(_BYTE *)(v33 + 480);
      v10 = (*(__int64 *)(v31 + 24) >> v13) - 1;
      v42 = v10;
      if ( v18 <= v10 )
      {
        if ( v18 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1197286LL);
          v30 = -1073741811;
          goto LABEL_66;
        }
        v22 = v31;
        NtfsPreloadAllocation(a1, v31, v18, v10);
        v23 = v22 + 384;
        if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v22 + 384, v18, 0LL, (LONGLONG *)v40, &v35, &v32, &v37, &v45) )
        {
          v36 = v18 + *(_QWORD *)v40 - v32;
          v8[1] = v36;
          v24 = 0;
          v34 = 0;
          v25 = v46;
          while ( 16 * (v24 + 2) <= v25 )
          {
            v26 = 2LL * v24;
            v8[v26 + 2] = v32 + v36;
            v8[v26 + 3] = v35;
            *(_DWORD *)v8 = ++v24;
            v34 = v24;
            if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v23, &v37, ++v45, &v36, &v35, &v32) )
            {
              v45 = 0;
              if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v23, &v37, 0xFFFFFFFF, &v36, &v35, &v32) )
              {
                v45 = -1;
                *(_QWORD *)(a2 + 56) = (int)(16 * (v24 + 1));
                v30 = 0;
                goto LABEL_66;
              }
            }
          }
          *(_QWORD *)(a2 + 56) = (int)(16 * (v24 + 1));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1197365LL);
          v30 = -2147483643;
          goto LABEL_66;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v21 = 1197321LL;
      }
      else
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v21 = 1197276LL;
      }
    }
LABEL_42:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v21);
LABEL_43:
    v30 = -1073741807;
LABEL_66:
    if ( v27 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v31 + 168), 0);
    if ( v28 )
      ExReleaseResourceLite((PERESOURCE)(v33 + 2152));
    if ( v29 )
      NtfsCleanupAttributeContext(v13, v43);
    if ( NtfsStatusDebugFlags && v30 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v30, 1197430LL);
    v12 = v30;
    LOBYTE(v4) = v30 >= 0;
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v30, v10, v4);
    return v12;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1197092LL);
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1197093LL);
  return 3221225485LL;
}
