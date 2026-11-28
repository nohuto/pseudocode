/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C024AB94
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C024FFA4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtOfsFindRecord @ 0x1C01414C0 (NtOfsFindRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C024C2C4 (NtfsRepairLogAddMsg.c)
 *     NtOfsDeleteRecords @ 0x1C0282E68 (NtOfsDeleteRecords.c)
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  void *TargetContext; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-110h] BYREF
  __int64 v10; // [rsp+68h] [rbp-100h]
  _QWORD *v11; // [rsp+70h] [rbp-F8h]
  _DWORD v12[2]; // [rsp+78h] [rbp-F0h] BYREF
  _QWORD *v13; // [rsp+80h] [rbp-E8h]
  bool (__fastcall *v14)(__int64, _QWORD *); // [rsp+88h] [rbp-E0h]
  _QWORD *v15; // [rsp+90h] [rbp-D8h]
  __int128 v16; // [rsp+98h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+A8h] [rbp-C0h]
  __int64 v18[2]; // [rsp+B8h] [rbp-B0h] BYREF
  PVOID Bcb[2]; // [rsp+C8h] [rbp-A0h]
  _QWORD v20[10]; // [rsp+E0h] [rbp-88h] BYREF

  v11 = a1;
  *(_OWORD *)v18 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v10 = a1[12];
  v6 = v10;
  v12[1] = 0;
  v16 = 0LL;
  v17 = 0LL;
  memset(v20, 0, 0x48uLL);
  if ( *(_QWORD *)(v10 + 160) )
  {
    *(_OWORD *)&v20[1] = 0LL;
    v13 = &v20[1];
    v12[0] = 16;
    v14 = MatchObjectIdFileReference;
    v15 = a2;
    Bcb[1] = 0LL;
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v10 + 160), 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(v10 + 160), (__int64)v12, (__int64)&v16, (__int64)v18, 0LL) )
    {
      *(_OWORD *)&v20[1] = **((_OWORD **)&v16 + 1);
      if ( *(_DWORD *)(v10 + 2448) && (_DWORD)v17 == 56 )
      {
        v20[0] = 0LL;
        *(_OWORD *)&v20[3] = *(_OWORD *)(*((_QWORD *)&v17 + 1) + 8LL);
        *(_OWORD *)&v20[5] = *(_OWORD *)(*((_QWORD *)&v17 + 1) + 24LL);
        *(_OWORD *)&v20[7] = *(_OWORD *)(*((_QWORD *)&v17 + 1) + 40LL);
      }
      NtOfsDeleteRecords((int)a1, *(_QWORD *)(v10 + 160));
      if ( *(_DWORD *)(v10 + 2448) )
      {
        TargetContext = *(void **)(*(_QWORD *)(v10 + 160) + 168LL);
        *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
        *(_DWORD *)&StreamName.Length = 4718664;
        StreamName.Buffer = (PCHAR)v20;
        FsRtlNotifyFilterReportChange(
          *(PNOTIFY_SYNC *)(v10 + 1464),
          (PLIST_ENTRY)(v10 + 1448),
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
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL), 0);
    if ( Bcb[1] )
      CcUnpinData(Bcb[1]);
  }
  return 0;
}
