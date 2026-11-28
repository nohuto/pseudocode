/*
 * XREFs of NtfsReadMftRecord @ 0x1C0105970
 * Callers:
 *     NtfsQueryMftRecord @ 0x1C0006F50 (NtfsQueryMftRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00D730C (NtfsTryOpenFcb.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00FFDF0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C01055B0 (NtfsReadFileRecord.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021F0B4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     McTemplateK0pddt @ 0x1C0049DB8 (McTemplateK0pddt.c)
 *     NtfsReadMftExceptionFilter @ 0x1C0049F00 (NtfsReadMftExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00C19E0 (NtfsMapStream.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCheckFileRecord @ 0x1C0105E10 (NtfsCheckFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReadMftRecord(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        char a6,
        PVOID *a7,
        PVOID *a8)
{
  __int64 v11; // r8
  __int64 v12; // r14
  struct _MCGEN_TRACE_CONTEXT *v13; // rdx
  struct _MCGEN_TRACE_CONTEXT *v14; // rcx
  _DWORD *v15; // rdi
  __int64 v16; // rdi
  __int128 *v17; // rax
  const GUID *v18; // r8
  __int128 *ActivityIdThread; // rax
  PVOID *Bcb; // [rsp+20h] [rbp-E8h]
  PVOID *Buffer; // [rsp+28h] [rbp-E0h]
  LARGE_INTEGER v22; // [rsp+58h] [rbp-B0h]
  __int64 v23; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h]
  _QWORD *v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h]
  PVOID *v28; // [rsp+A0h] [rbp-68h]
  const GUID *v29; // [rsp+B0h] [rbp-58h]
  __int128 v30; // [rsp+B8h] [rbp-50h] BYREF

  v25 = a2;
  v26 = a3;
  v27 = a4;
  v28 = a8;
  *a7 = 0LL;
  v22.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  v11 = *(unsigned int *)(a2 + 360);
  FileOffset = v22;
  v12 = *(_QWORD *)(a2 + 48);
  if ( v22.QuadPart < 0 || v22.QuadPart + v11 > *(_QWORD *)(v12 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328951, a4, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000504F7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328951LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 328951LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v12 + 264), &FileOffset, v11, 1u, a7, a8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 328978LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328978LL);
  }
  v13 = (struct _MCGEN_TRACE_CONTEXT *)(16LL << *(_BYTE *)(a2 + 492));
  v14 = *(struct _MCGEN_TRACE_CONTEXT **)(*(_QWORD *)(a2 + 56) + 32LL);
  if ( (__int64)v14 >= (__int64)v13 )
    v14 = (struct _MCGEN_TRACE_CONTEXT *)(16LL << *(_BYTE *)(a2 + 492));
  if ( v22.QuadPart < (__int64)v14 )
  {
    v14 = (struct _MCGEN_TRACE_CONTEXT *)*a8;
    if ( *(_DWORD *)*a8 != FileSignature )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225534LL, 1507744LL);
      NtfsRaiseStatusInternal(a1, -1073741762, 0, 0, 1507744LL);
    }
  }
  LOBYTE(v14) = 0;
  if ( (a6 & 8) != 0 )
  {
    v13 = (struct _MCGEN_TRACE_CONTEXT *)*a8;
    if ( (*((_BYTE *)*a8 + 22) & 1) != 0 )
      NtfsCheckFileRecord(a1, 1, (__int64)&v23);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
  {
    v29 = 0LL;
    v30 = 0uLL;
    v16 = *((_QWORD *)*a8 + 4);
    if ( !v16 )
      LODWORD(v16) = *(_DWORD *)a3;
    if ( a1 && (v17 = *(__int128 **)(a1 + 112)) != 0LL )
    {
      v30 = *v17;
      v29 = (const GUID *)&v30;
      v18 = (const GUID *)&v30;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v14);
      if ( ActivityIdThread )
      {
        v30 = *ActivityIdThread;
        v18 = (const GUID *)&v30;
      }
      else
      {
        v18 = 0LL;
      }
      v29 = v18;
    }
    LODWORD(Buffer) = *(_DWORD *)a3;
    LODWORD(Bcb) = v16;
    McTemplateK0pddt(v14, (__int64)v13, v18, a2, Bcb, Buffer, 0);
  }
  if ( *(_DWORD *)(a2 + 256) )
  {
    v15 = *a8;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 24) - 3) > 1u
      && *(_DWORD *)(a1 + 288) < 4u
      && *((unsigned __int16 *)v15 + 10) > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL) >> 9) + 51) & 0xFFFFFFF8)
      && v15[11] == *(_DWORD *)a3 )
    {
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = CcRemapBcb(*a7);
      *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 288))++ + 296) = v15;
    }
  }
}
