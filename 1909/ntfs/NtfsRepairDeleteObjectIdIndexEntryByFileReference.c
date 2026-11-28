/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0220478
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225828 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsDeleteRecords @ 0x1C00B12A8 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C0221BD4 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  void *TargetContext; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-110h] BYREF
  __int64 v11; // [rsp+68h] [rbp-100h]
  __int64 v12; // [rsp+70h] [rbp-F8h]
  _DWORD v13[2]; // [rsp+78h] [rbp-F0h] BYREF
  _QWORD *v14; // [rsp+80h] [rbp-E8h]
  bool (__fastcall *v15)(__int64, _QWORD *); // [rsp+88h] [rbp-E0h]
  _QWORD *v16; // [rsp+90h] [rbp-D8h]
  _QWORD v17[4]; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v18[5]; // [rsp+B8h] [rbp-B0h] BYREF
  _QWORD v19[10]; // [rsp+E0h] [rbp-88h] BYREF

  v12 = a1;
  memset(v18, 0, 0x20uLL);
  v11 = *(_QWORD *)(a1 + 96);
  v6 = v11;
  v13[1] = 0;
  memset(v17, 0, sizeof(v17));
  memset(v19, 0, 0x48uLL);
  if ( *(_QWORD *)(v11 + 160) )
  {
    *(_OWORD *)&v19[1] = 0uLL;
    v14 = &v19[1];
    v13[0] = 16;
    v15 = MatchObjectIdFileReference;
    v16 = a2;
    v18[3] = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v11 + 160), 0);
    if ( !(unsigned int)NtOfsFindRecord(
                          (_DWORD *)a1,
                          *(_QWORD *)(v11 + 160),
                          (__int64)v13,
                          (__int64)v17,
                          (__int64)v18,
                          0LL) )
    {
      *(_OWORD *)&v19[1] = *(_OWORD *)v17[1];
      if ( *(_DWORD *)(v11 + 2376) && LODWORD(v17[2]) == 56 )
      {
        v19[0] = 0LL;
        *(_OWORD *)&v19[3] = *(_OWORD *)(v17[3] + 8LL);
        *(_OWORD *)&v19[5] = *(_OWORD *)(v17[3] + 24LL);
        *(_OWORD *)&v19[7] = *(_OWORD *)(v17[3] + 40LL);
      }
      NtOfsDeleteRecords(a1, *(_QWORD *)(v11 + 160), v8, (int)v13);
      if ( *(_DWORD *)(v11 + 2376) )
      {
        TargetContext = *(void **)(*(_QWORD *)(v11 + 160) + 168LL);
        *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
        *(_DWORD *)&StreamName.Length = 4718664;
        StreamName.Buffer = (PCHAR)v19;
        FsRtlNotifyFilterReportChange(
          *(PNOTIFY_SYNC *)(v11 + 1456),
          (PLIST_ENTRY)(v11 + 1440),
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
    if ( v18[3] )
      CcUnpinData((PVOID)v18[3]);
  }
  return 0;
}
