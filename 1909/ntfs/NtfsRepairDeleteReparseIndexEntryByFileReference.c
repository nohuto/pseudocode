/*
 * XREFs of NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C02207B8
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

char __fastcall NtfsRepairDeleteReparseIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  _DWORD v9[2]; // [rsp+48h] [rbp-90h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-88h]
  bool (__fastcall *v11)(__int64, _QWORD *); // [rsp+58h] [rbp-80h]
  _QWORD *v12; // [rsp+60h] [rbp-78h]
  __int64 v13[4]; // [rsp+68h] [rbp-70h] BYREF
  _QWORD v14[4]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v15; // [rsp+A8h] [rbp-30h] BYREF
  int v16; // [rsp+B0h] [rbp-28h]

  memset(v13, 0, sizeof(v13));
  v6 = *(_QWORD *)(a1 + 96);
  v9[1] = 0;
  memset(v14, 0, sizeof(v14));
  if ( *(_QWORD *)(v6 + 152) )
  {
    v15 = 0LL;
    v16 = 0;
    v10 = &v15;
    v9[0] = 12;
    v11 = MatchReparsePointFileReference;
    v12 = a2;
    v13[3] = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 152), 0);
    if ( !(unsigned int)NtOfsFindRecord(
                          (_DWORD *)a1,
                          *(_QWORD *)(v6 + 152),
                          (__int64)v9,
                          (__int64)v14,
                          (__int64)v13,
                          0LL) )
    {
      v15 = *(_QWORD *)v14[1];
      v16 = *(_DWORD *)(v14[1] + 8LL);
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 152), v8, (int)v9);
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x100000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x200000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27108LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 152) + 168LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 152) + 168LL), 0);
    if ( v13[3] )
      CcUnpinData((PVOID)v13[3]);
  }
  return 0;
}
