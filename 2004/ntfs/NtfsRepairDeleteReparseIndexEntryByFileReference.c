/*
 * XREFs of NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C02495A0
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C024E694 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x1C012B340 (NtOfsFindRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C024A9B4 (NtfsRepairLogAddMsg.c)
 *     NtOfsDeleteRecords @ 0x1C0281688 (NtOfsDeleteRecords.c)
 */

char __fastcall NtfsRepairDeleteReparseIndexEntryByFileReference(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v7; // [rsp+38h] [rbp-A0h]
  _DWORD v8[2]; // [rsp+48h] [rbp-90h] BYREF
  __int64 *v9; // [rsp+50h] [rbp-88h]
  bool (__fastcall *v10)(__int64, _QWORD *); // [rsp+58h] [rbp-80h]
  _QWORD *v11; // [rsp+60h] [rbp-78h]
  __int64 v12[2]; // [rsp+68h] [rbp-70h] BYREF
  PVOID Bcb[2]; // [rsp+78h] [rbp-60h]
  _QWORD v14[4]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v15; // [rsp+A8h] [rbp-30h] BYREF
  int v16; // [rsp+B0h] [rbp-28h]

  *(_OWORD *)v12 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v7 = a1[12];
  v8[1] = 0;
  memset(v14, 0, sizeof(v14));
  if ( *(_QWORD *)(v7 + 152) )
  {
    v15 = 0LL;
    v16 = 0;
    v9 = &v15;
    v8[0] = 12;
    v10 = MatchReparsePointFileReference;
    v11 = a2;
    Bcb[1] = 0LL;
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v7 + 152), 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(v7 + 152), (__int64)v8, (__int64)v14, (__int64)v12, 0LL) )
    {
      v15 = *(_QWORD *)v14[1];
      v16 = *(_DWORD *)(v14[1] + 8LL);
      NtOfsDeleteRecords((int)a1, *(_QWORD *)(v7 + 152));
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x100000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x200000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27108LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 152) + 168LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 152) + 168LL), 0);
    if ( Bcb[1] )
      CcUnpinData(Bcb[1]);
  }
  return 0;
}
