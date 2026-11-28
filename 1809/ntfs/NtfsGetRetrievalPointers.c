/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C00AF214
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006000 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2, char a3)
{
  int v6; // ebx
  __int64 v7; // r15
  unsigned int v8; // r14d
  _QWORD *v9; // r12
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // eax
  int v16; // esi
  __int64 v17; // r15
  __int64 v18; // rsi
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rsi
  unsigned int v22; // esi
  __int64 v23; // r15
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r14
  unsigned int v27; // esi
  unsigned int v29; // [rsp+40h] [rbp-128h]
  char v30; // [rsp+51h] [rbp-117h]
  char v31; // [rsp+52h] [rbp-116h]
  char v32; // [rsp+53h] [rbp-115h]
  int v33; // [rsp+54h] [rbp-114h]
  ULONG v34; // [rsp+58h] [rbp-110h] BYREF
  __int64 v35; // [rsp+60h] [rbp-108h] BYREF
  LONGLONG v36; // [rsp+68h] [rbp-100h] BYREF
  __int64 v37; // [rsp+70h] [rbp-F8h] BYREF
  unsigned int v38; // [rsp+78h] [rbp-F0h]
  LONGLONG v39; // [rsp+80h] [rbp-E8h] BYREF
  LONGLONG v40; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v41; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v42; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-C8h] BYREF
  int v44[2]; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-B8h]
  __int64 v46; // [rsp+B8h] [rbp-B0h]
  __int64 v47; // [rsp+C0h] [rbp-A8h]
  _QWORD v48[19]; // [rsp+D0h] [rbp-98h] BYREF
  unsigned int Length; // [rsp+178h] [rbp+10h]
  unsigned int v51; // [rsp+188h] [rbp+20h]

  v6 = 0;
  v32 = 0;
  v31 = 0;
  v30 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_DWORD *)(v7 + 16);
  Length = v8;
  v51 = *(_DWORD *)(v7 + 8);
  v9 = NtfsMapUserBuffer(a2, 16);
  v10 = NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), (__int64)&v37, &v43, (__int64)&v35, (__int64)&v42, 0);
  if ( ((unsigned int)(v10 - 2) <= 2 || v10 == 6) && v8 >= 8 )
  {
    if ( a3 )
    {
      if ( v51 >= 4 )
      {
LABEL_5:
        if ( v10 == 4 )
        {
          v14 = *(unsigned __int16 *)(v42 + 104);
          if ( (v14 & 0x200) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1197544LL);
            v33 = -1073741790;
            goto LABEL_66;
          }
          LOBYTE(v11) = 1;
          v26 = v37;
          NtfsAcquireSharedVcb(a1, v37, v11);
          v31 = 1;
          if ( (*(_DWORD *)(v26 + 4) & 1) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1197557LL);
            v33 = -1073741202;
            goto LABEL_66;
          }
          v35 = *(_QWORD *)(v26 + 88);
          v43 = *(_QWORD *)(v35 + 168);
        }
        v13 = v35;
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v35 + 168), v35, 8);
        v30 = 1;
        v15 = *(_DWORD *)(v13 + 496);
        if ( (v15 & 0x10000) != 0 )
          v16 = -1073741202;
        else
          v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
        if ( v16 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v16, 1197580LL);
          NtfsRaiseStatusInternal(a1, v16, 0, 0, 1197580LL);
        }
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForRead(*(volatile void **)(v7 + 32), Length, 1u);
          ProbeForWrite(v9, v51, 1u);
        }
        v17 = **(_QWORD **)(v7 + 32);
        v46 = v17;
        *(_DWORD *)v9 = 0;
        if ( !a3 )
          v9[1] = 0LL;
        v18 = v35;
        v19 = *(_DWORD *)(v35 + 184);
        if ( (v19 & 0x20) == 0 )
        {
          memset(v48, 0, 0x58uLL);
          v32 = 1;
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(v13 + 168),
                                   (PCUNICODE_STRING)(v35 + 248),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (__int64)v48) )
          {
            if ( *(_DWORD *)(v18 + 240) != 160 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                1197662,
                v12,
                *(_QWORD *)(v13 + 168) + 8LL,
                *(_QWORD *)(v13 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA0012465ELL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1197662LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 168) + 8, *(_QWORD *)(v13 + 168), 1197662LL);
            }
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_42;
            v25 = 1197671LL;
            goto LABEL_41;
          }
          NtfsUpdateScbFromAttribute(a1, v35, v48[0]);
          v19 = *(_DWORD *)(v18 + 184);
        }
        if ( (v19 & 8) != 0 )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_42;
          v25 = 1197692LL;
        }
        else
        {
          LOBYTE(v14) = *(_BYTE *)(v37 + 480);
          v20 = (*(__int64 *)(v35 + 24) >> v14) - 1;
          v47 = v20;
          if ( v17 > v20 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_42;
            v25 = 1197708LL;
          }
          else
          {
            if ( v17 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1197718LL);
              v33 = -1073741811;
              goto LABEL_66;
            }
            v21 = v35;
            NtfsPreloadAllocationInternal(a1, v35, 0, v17, v20, 0LL);
            v45 = v21 + 384;
            if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v21 + 384, v17, 0LL, (LONGLONG *)v44, &v39, &v36, &v41, &v34, v29) )
            {
              if ( !a3 )
              {
                v40 = v17 + *(_QWORD *)v44 - v36;
                v9[1] = v40;
              }
              v22 = 0;
              v38 = 0;
              v23 = v45;
              while ( a3 || 16 * (v22 + 2) <= v51 )
              {
                if ( !a3 )
                {
                  v24 = 2LL * v22;
                  v9[v24 + 2] = v36 + v40;
                  v9[v24 + 3] = v39;
                }
                *(_DWORD *)v9 = ++v22;
                v38 = v22;
                if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v23, &v41, ++v34, &v40, &v39, &v36) )
                {
                  v34 = 0;
                  if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v23, &v41, 0xFFFFFFFF, &v40, &v39, &v36) )
                  {
                    v34 = -1;
                    if ( a3 )
                      v14 = 4LL;
                    else
                      v14 = (int)(16 * (v22 + 1));
                    *(_QWORD *)(a2 + 56) = v14;
                    v33 = 0;
                    goto LABEL_66;
                  }
                }
              }
              *(_QWORD *)(a2 + 56) = (int)(16 * (v22 + 1));
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1197801LL);
              v33 = -2147483643;
              goto LABEL_66;
            }
            if ( !NtfsStatusDebugFlags )
            {
LABEL_42:
              v33 = -1073741807;
LABEL_66:
              if ( v30 )
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v35 + 168), 0);
              if ( v31 )
                ExReleaseResourceLite((PERESOURCE)(v37 + 2152));
              if ( v32 )
                NtfsCleanupAttributeContext(v14, v48);
              if ( NtfsStatusDebugFlags )
              {
                if ( v33 )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v33, 1197872LL);
              }
              v27 = v33;
              LOBYTE(v6) = v33 >= 0;
              LOBYTE(v12) = 1;
              NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v33, v12, v6);
              return v27;
            }
            v25 = 1197753LL;
          }
        }
LABEL_41:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v25);
        goto LABEL_42;
      }
    }
    else if ( v51 >= 0x20 )
    {
      goto LABEL_5;
    }
    v27 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1197525LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1197526LL);
    return v27;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1197518LL);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v12, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1197519LL);
  return 3221225485LL;
}
