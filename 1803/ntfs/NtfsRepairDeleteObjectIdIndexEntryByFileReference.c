/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01EEDD0
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtOfsDeleteRecords @ 0x1C0222418 (NtOfsDeleteRecords.c)
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  void *TargetContext; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-100h] BYREF
  __int64 v10; // [rsp+68h] [rbp-F0h]
  __int64 v11; // [rsp+70h] [rbp-E8h]
  int v12; // [rsp+78h] [rbp-E0h] BYREF
  _OWORD *v13; // [rsp+80h] [rbp-D8h]
  bool (__fastcall *v14)(__int64, _QWORD *); // [rsp+88h] [rbp-D0h]
  _QWORD *v15; // [rsp+90h] [rbp-C8h]
  _BYTE v16[8]; // [rsp+98h] [rbp-C0h] BYREF
  _OWORD *v17; // [rsp+A0h] [rbp-B8h]
  int v18; // [rsp+A8h] [rbp-B0h]
  __int64 v19; // [rsp+B0h] [rbp-A8h]
  __int64 v20[3]; // [rsp+B8h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-88h]
  __int64 v22; // [rsp+E0h] [rbp-78h] BYREF
  _OWORD v23[4]; // [rsp+E8h] [rbp-70h] BYREF

  v11 = a1;
  v6 = *(_QWORD *)(a1 + 64);
  v10 = v6;
  if ( *(_QWORD *)(v6 + 160) )
  {
    v23[0] = 0uLL;
    v13 = v23;
    v12 = 16;
    v14 = MatchObjectIdFileReference;
    v15 = a2;
    Bcb = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 160), 0);
    if ( !(unsigned int)NtOfsFindRecord(
                          (_DWORD *)a1,
                          *(_QWORD *)(v6 + 160),
                          (__int64)&v12,
                          (__int64)v16,
                          (__int64)v20,
                          0LL) )
    {
      v23[0] = *v17;
      if ( *(_DWORD *)(v6 + 2368) && v18 == 56 )
      {
        v22 = 0LL;
        v23[1] = *(_OWORD *)(v19 + 8);
        v23[2] = *(_OWORD *)(v19 + 24);
        v23[3] = *(_OWORD *)(v19 + 40);
      }
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 160));
      if ( *(_DWORD *)(v6 + 2368) )
      {
        TargetContext = *(void **)(*(_QWORD *)(v6 + 160) + 168LL);
        *(_DWORD *)&StreamName.Length = 4718664;
        StreamName.Buffer = (PCHAR)&v22;
        FsRtlNotifyFilterReportChange(
          *(PNOTIFY_SYNC *)(v6 + 1448),
          (PLIST_ENTRY)(v6 + 1432),
          0LL,
          0,
          &StreamName,
          &StreamName,
          1u,
          2u,
          TargetContext,
          0LL);
      }
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x80000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x100000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27099LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL), 0);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return 0;
}
