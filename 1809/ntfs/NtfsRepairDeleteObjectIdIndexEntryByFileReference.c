/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0214204
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02195F4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  void *TargetContext; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-100h] BYREF
  __int64 v10; // [rsp+68h] [rbp-F0h]
  _QWORD *v11; // [rsp+70h] [rbp-E8h]
  int v12; // [rsp+78h] [rbp-E0h] BYREF
  _OWORD *v13; // [rsp+80h] [rbp-D8h]
  int v14; // [rsp+88h] [rbp-D0h]
  __int64 v15; // [rsp+90h] [rbp-C8h]
  int v16; // [rsp+98h] [rbp-C0h] BYREF
  _OWORD *v17; // [rsp+A0h] [rbp-B8h]
  bool (__fastcall *v18)(__int64, _QWORD *); // [rsp+A8h] [rbp-B0h]
  _QWORD *v19; // [rsp+B0h] [rbp-A8h]
  __int64 v20[3]; // [rsp+B8h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-88h]
  __int64 v22; // [rsp+E0h] [rbp-78h] BYREF
  _OWORD v23[4]; // [rsp+E8h] [rbp-70h] BYREF

  v11 = a1;
  v6 = a1[8];
  v10 = v6;
  if ( *(_QWORD *)(v6 + 160) )
  {
    v23[0] = 0uLL;
    v17 = v23;
    v16 = 16;
    v18 = MatchObjectIdFileReference;
    v19 = a2;
    Bcb = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 160), 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(v6 + 160), (__int64)&v16, (__int64)&v12, (__int64)v20, 0LL) )
    {
      if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1126662456_62691150_FeatureDescriptorDetails) || v12 == 16 )
        v23[0] = *v13;
      if ( *(_DWORD *)(v6 + 2368) && v14 == 56 )
      {
        v22 = 0LL;
        v23[1] = *(_OWORD *)(v15 + 8);
        v23[2] = *(_OWORD *)(v15 + 24);
        v23[3] = *(_OWORD *)(v15 + 40);
      }
      NtOfsDeleteRecords((int)a1, *(_QWORD *)(v6 + 160));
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
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL), 0);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return 0;
}
