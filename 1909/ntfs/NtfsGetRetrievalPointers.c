/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C00AE3F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E980 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2, char a3)
{
  int v6; // ebx
  __int64 v7; // r15
  unsigned int v8; // r14d
  _QWORD *v9; // r12
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // rcx
  int v14; // eax
  int v15; // esi
  __int64 v16; // r15
  __int64 v17; // rsi
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rsi
  unsigned int v21; // esi
  __int64 v22; // r15
  __int64 v23; // rdx
  int v24; // r9d
  __int64 v25; // r8
  __int64 v26; // r14
  unsigned int v27; // esi
  unsigned int v29; // [rsp+40h] [rbp-128h]
  char v30; // [rsp+51h] [rbp-117h]
  char v31; // [rsp+52h] [rbp-116h]
  char v32; // [rsp+53h] [rbp-115h]
  int v33; // [rsp+54h] [rbp-114h]
  __int64 v34; // [rsp+58h] [rbp-110h] BYREF
  SIZE_T v35; // [rsp+60h] [rbp-108h]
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
  ULONG v51; // [rsp+188h] [rbp+20h] BYREF

  v6 = 0;
  memset(v48, 0, 0x58uLL);
  v32 = 0;
  v31 = 0;
  v30 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v7 = *(_QWORD *)(a2 + 184);
  Length = *(_DWORD *)(v7 + 16);
  v8 = *(_DWORD *)(v7 + 8);
  LODWORD(v35) = v8;
  v9 = NtfsMapUserBuffer(a2, 16);
  v10 = NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), (__int64)&v37, &v43, (__int64)&v34, (__int64)&v42, 0);
  if ( ((unsigned int)(v10 - 2) <= 2 || v10 == 6) && Length >= 8 )
  {
    if ( a3 )
    {
      if ( v8 >= 4 )
      {
LABEL_5:
        if ( v10 == 4 )
        {
          v13 = *(unsigned __int16 *)(v42 + 104);
          if ( (v13 & 0x200) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1187915LL);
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
              NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1187928LL);
            v33 = -1073741202;
            goto LABEL_66;
          }
          v34 = *(_QWORD *)(v26 + 88);
          v43 = *(_QWORD *)(v34 + 168);
        }
        v12 = v34;
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v34 + 168), v34, 8);
        v30 = 1;
        v14 = *(_DWORD *)(v12 + 496);
        if ( (v14 & 0x10000) != 0 )
          v15 = -1073741202;
        else
          v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
        if ( v15 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v15, 1187951LL);
          NtfsRaiseStatusInternal(a1, v15, 0, 0, 1187951LL);
        }
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForRead(*(volatile void **)(v7 + 32), Length, 1u);
          ProbeForWrite(v9, (unsigned int)v35, 1u);
        }
        v16 = **(_QWORD **)(v7 + 32);
        v46 = v16;
        *(_DWORD *)v9 = 0;
        if ( !a3 )
          v9[1] = 0LL;
        v17 = v34;
        v18 = *(_DWORD *)(v34 + 184);
        if ( (v18 & 0x20) == 0 )
        {
          v32 = 1;
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(v12 + 168),
                                   (PCUNICODE_STRING)(v34 + 248),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (__int64)v48) )
          {
            if ( *(_DWORD *)(v17 + 240) != 160 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                1188033,
                v24,
                *(_QWORD *)(v12 + 168) + 8LL,
                *(_QWORD *)(v12 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA001220C1LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1188033LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 1188033LL);
            }
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_36;
            v25 = 1188042LL;
            goto LABEL_43;
          }
          NtfsUpdateScbFromAttribute(a1, v34, v48[0]);
          v18 = *(_DWORD *)(v17 + 184);
        }
        if ( (v18 & 8) != 0 )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_36;
          v25 = 1188063LL;
          goto LABEL_43;
        }
        LOBYTE(v13) = *(_BYTE *)(v37 + 488);
        v19 = (*(__int64 *)(v34 + 24) >> v13) - 1;
        v47 = v19;
        if ( v16 > v19 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v25 = 1188079LL;
LABEL_43:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v25);
          }
        }
        else
        {
          if ( v16 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1188089LL);
            v33 = -1073741811;
            goto LABEL_66;
          }
          v20 = v34;
          NtfsPreloadAllocationInternal(a1, v34, 0, v16, v19, 0LL);
          v45 = v20 + 384;
          if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v20 + 384, v16, 0LL, (LONGLONG *)v44, &v39, &v36, &v41, &v51, v29) )
          {
            if ( !a3 )
            {
              v40 = v16 + *(_QWORD *)v44 - v36;
              v9[1] = v40;
            }
            v21 = 0;
            v38 = 0;
            v22 = v45;
            while ( a3 || 16 * (v21 + 2) <= (unsigned int)v35 )
            {
              if ( !a3 )
              {
                v23 = 2LL * v21;
                v9[v23 + 2] = v36 + v40;
                v9[v23 + 3] = v39;
              }
              *(_DWORD *)v9 = ++v21;
              v38 = v21;
              if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v22, &v41, ++v51, &v40, &v39, &v36) )
              {
                v51 = 0;
                if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v22, &v41, 0xFFFFFFFF, &v40, &v39, &v36) )
                {
                  v51 = -1;
                  if ( a3 )
                    v13 = 4LL;
                  else
                    v13 = (int)(16 * (v21 + 1));
                  *(_QWORD *)(a2 + 56) = v13;
                  v33 = 0;
                  goto LABEL_66;
                }
              }
            }
            *(_QWORD *)(a2 + 56) = (int)(16 * (v21 + 1));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1188172LL);
            v33 = -2147483643;
            goto LABEL_66;
          }
          if ( NtfsStatusDebugFlags )
          {
            v25 = 1188124LL;
            goto LABEL_43;
          }
        }
LABEL_36:
        v33 = -1073741807;
LABEL_66:
        if ( v30 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v34 + 168), 0);
        if ( v31 )
          ExReleaseResourceLite((PERESOURCE)(v37 + 2160));
        if ( v32 )
          NtfsCleanupAttributeContext(v13, v48);
        if ( NtfsStatusDebugFlags )
        {
          if ( v33 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v33, 1188243LL);
        }
        v27 = v33;
        LOBYTE(v6) = v33 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v33, 1u, v6);
        return v27;
      }
    }
    else if ( v8 >= 0x20 )
    {
      goto LABEL_5;
    }
    v27 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1187896LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1187897LL);
    return v27;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187889LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1187890LL);
  return 3221225485LL;
}
