/*
 * XREFs of WPP_SF_sq_guid_ @ 0x1C004B090
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C0056B20 (TxfRmRestartWorkItemRoutine.c)
 *     TxfAdvanceBaseLsn @ 0x1C005C494 (TxfAdvanceBaseLsn.c)
 *     NtfsCommonPnp @ 0x1C0161DFC (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0167FC8 (NtfsLockVolume.c)
 *     TxfShutdownRm @ 0x1C016B530 (TxfShutdownRm.c)
 *     TxfInitializeTopsStream @ 0x1C017F058 (TxfInitializeTopsStream.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C018493C (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfStartRm @ 0x1C0185FAC (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C0188AE0 (TxfScaleLogSize.c)
 *     TxfInitializeTxfDir @ 0x1C0188C10 (TxfInitializeTxfDir.c)
 *     TxfRollforwardUndo @ 0x1C01A9960 (TxfRollforwardUndo.c)
 *     TxfUndoAddTxfFileId @ 0x1C026382C (TxfUndoAddTxfFileId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, char a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v7; // r10

  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a4[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v7,
           &a5,
           8LL,
           a6,
           16LL,
           0LL);
}
