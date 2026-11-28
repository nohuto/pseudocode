/*
 * XREFs of TxfReportDirNotifyOnAbort @ 0x1C022D9E8
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C0234478 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNotifyFilterReportChange @ 0x1C011EFD8 (NtfsNotifyFilterReportChange.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C013C0C8 (TxfAllocateFullFilePathForChangeNotify.c)
 */

void __fastcall TxfReportDirNotifyOnAbort(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v7; // rdi
  __int16 v8; // ax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // [rsp+48h] [rbp-30h]
  unsigned __int16 v12; // [rsp+60h] [rbp-18h] BYREF
  PVOID P; // [rsp+68h] [rbp-10h]

  v7 = *(_QWORD *)(a1 + 48);
  v8 = *(_WORD *)a3 & 3;
  if ( v8 == 2 )
  {
    v9 = a3;
  }
  else if ( v8 == 1 )
  {
    v9 = *(_QWORD *)(a3 + 8);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v7 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 16LL) + 2364LL) )
  {
    P = 0LL;
    v10 = TxfAllocateFullFilePathForChangeNotify(a1, a3, (__int64)&v12);
    NtfsNotifyFilterReportChange(
      v7,
      &v12,
      v10,
      a4,
      a5,
      0LL,
      *(_QWORD *)(v7 + 168),
      a2,
      (__int64 *)(v9 + 44),
      v11,
      (__int64 *)(v9 + 16));
    if ( P )
      ExFreePoolWithTag(P, 0);
  }
}
