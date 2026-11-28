/*
 * XREFs of TxfScanForHighestTxfFileId @ 0x1C0159B90
 * Callers:
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0159CE0 (NtfsFindHighestIndexEntry.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C022B410 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall TxfScanForHighestTxfFileId(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned __int8 v5; // al
  __int64 v7; // [rsp+48h] [rbp-40h]
  __int64 v8; // [rsp+50h] [rbp-38h] BYREF
  __int16 v9; // [rsp+58h] [rbp-30h] BYREF
  __int16 v10; // [rsp+5Ah] [rbp-2Eh]
  __int64 v11; // [rsp+60h] [rbp-28h]

  v4 = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), *(_QWORD *)(a2 + 80), 0);
  NtfsFindHighestIndexEntry(a1, *(_QWORD *)(a2 + 80));
  if ( v7 )
  {
    v5 = *(_BYTE *)(v7 + 80);
    if ( v5 )
    {
      v10 = 2 * v5;
      v9 = v10;
      v11 = v7 + 82;
      v4 = TxfConvertMungedNameToTxfFileId(0LL, &v9, &v8);
      if ( *(_QWORD *)(a2 + 688) < v8 )
      {
        v4 = -1072103376;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 2558488LL);
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 2585, "Status", -1072103376);
      }
    }
    else
    {
      *(_QWORD *)(a2 + 688) = 0LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), 0);
  return v4;
}
