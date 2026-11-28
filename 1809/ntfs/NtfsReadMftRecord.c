/*
 * XREFs of NtfsReadMftRecord @ 0x1C00C1F60
 * Callers:
 *     NtfsQueryMftRecord @ 0x1C0025E0C (NtfsQueryMftRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00BAFF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C00C1BC0 (NtfsReadFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0212448 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAddToFileRecordCache @ 0x1C0006B40 (NtfsAddToFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     McTemplateK0pddt @ 0x1C0049BF0 (McTemplateK0pddt.c)
 *     NtfsReadMftExceptionFilter @ 0x1C0049D38 (NtfsReadMftExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckFileRecord @ 0x1C00C2470 (NtfsCheckFileRecord.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsReadMftRecord(
        __int64 a1,
        __int64 a2,
        int *a3,
        __int64 a4,
        int a5,
        char a6,
        PVOID *Bcb,
        PVOID *Buffer)
{
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // r9
  struct _MCGEN_TRACE_CONTEXT *v14; // rdx
  __int64 v15; // rax
  struct _MCGEN_TRACE_CONTEXT *v16; // rcx
  bool v17; // r14
  __int64 v18; // rdi
  __int128 *v19; // rax
  const GUID *v20; // r8
  __int128 *ActivityIdThread; // rax
  int v22; // eax
  PVOID v24; // [rsp+70h] [rbp-C0h]
  LARGE_INTEGER v25; // [rsp+78h] [rbp-B8h]
  PVOID *v26; // [rsp+80h] [rbp-B0h]
  __int64 v27; // [rsp+88h] [rbp-A8h]
  __int64 v28; // [rsp+98h] [rbp-98h]
  __int64 v29; // [rsp+A0h] [rbp-90h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-88h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-80h]
  int *v32; // [rsp+B8h] [rbp-78h]
  __int64 v33; // [rsp+C0h] [rbp-70h]
  PVOID *v34; // [rsp+C8h] [rbp-68h]
  const GUID *v35; // [rsp+D8h] [rbp-58h]
  __int128 v36; // [rsp+E0h] [rbp-50h] BYREF

  v28 = a4;
  v27 = a1;
  v31 = a2;
  v32 = a3;
  v33 = a4;
  v26 = Bcb;
  v34 = Buffer;
  v24 = 0LL;
  *Bcb = 0LL;
  v25.QuadPart = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
  v11 = *(unsigned int *)(a2 + 352);
  FileOffset = v25;
  v12 = *(_QWORD *)(a2 + 48);
  if ( v25.QuadPart < 0 || v25.QuadPart + v11 > *(_QWORD *)(v12 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328925, a4, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000504DDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328925LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 328925LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v12 + 264), &FileOffset, v11, 1u, Bcb, Buffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 328952LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328952LL);
  }
  v14 = (struct _MCGEN_TRACE_CONTEXT *)(16LL << *(_BYTE *)(a2 + 484));
  v15 = *(_QWORD *)(a2 + 56);
  v16 = *(struct _MCGEN_TRACE_CONTEXT **)(v15 + 32);
  if ( (__int64)v16 < (__int64)v14 )
    v14 = *(struct _MCGEN_TRACE_CONTEXT **)(v15 + 32);
  if ( v25.QuadPart < (__int64)v14 )
  {
    v16 = (struct _MCGEN_TRACE_CONTEXT *)*Buffer;
    if ( *(_DWORD *)*Buffer != FileSignature )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225534LL, 1507747LL);
      NtfsRaiseStatusInternal(a1, -1073741762, 0, 0, 1507747LL);
    }
  }
  LOBYTE(v16) = 0;
  if ( (a6 & 8) != 0 && (v14 = (struct _MCGEN_TRACE_CONTEXT *)*Buffer, (*((_BYTE *)*Buffer + 22) & 1) != 0) )
  {
    NtfsCheckFileRecord(a1, 1, (__int64)&v29);
    v17 = EvaluateCurrentState((_DWORD **)&g_Feature_1956617529_62617859_FeatureDescriptorDetails);
  }
  else
  {
    v17 = 0;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
  {
    v18 = *((_QWORD *)*Buffer + 4);
    if ( !v18 )
      LODWORD(v18) = *a3;
    if ( a1 && (v19 = *(__int128 **)(a1 + 80)) != 0LL )
    {
      v36 = *v19;
      v35 = (const GUID *)&v36;
      v20 = (const GUID *)&v36;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v16);
      if ( ActivityIdThread )
      {
        v36 = *ActivityIdThread;
        v20 = (const GUID *)&v36;
      }
      else
      {
        v20 = 0LL;
      }
      v35 = v20;
    }
    McTemplateK0pddt(v16, (__int64)v14, v20, v13, v18, *a3, 0);
  }
  v22 = EvaluateCurrentState((_DWORD **)&g_Feature_1956617529_62617859_FeatureDescriptorDetails);
  if ( !v22 || v17 )
  {
    if ( *(_DWORD *)(a2 + 248) )
      LOBYTE(v22) = NtfsAddToFileRecordCache(a1, *a3, *Bcb, (__int64)*Buffer);
  }
  return v22;
}
