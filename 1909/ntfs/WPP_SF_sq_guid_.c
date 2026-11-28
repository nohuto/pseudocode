/*
 * XREFs of WPP_SF_sq_guid_ @ 0x1C0047E50
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C00517D0 (TxfRmRestartWorkItemRoutine.c)
 *     TxfAdvanceBaseLsn @ 0x1C0056F20 (TxfAdvanceBaseLsn.c)
 *     NtfsLockVolume @ 0x1C01511B0 (NtfsLockVolume.c)
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C01715F4 (TxfScaleLogSize.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0171DC4 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     NtfsCommonPnp @ 0x1C0176ED0 (NtfsCommonPnp.c)
 *     TxfRollforwardUndo @ 0x1C0186080 (TxfRollforwardUndo.c)
 *     TxfUndoAddTxfFileId @ 0x1C02377AC (TxfUndoAddTxfFileId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const struct _MCGEN_TRACE_CONTEXT *a4,
        char a5,
        __int64 a6)
{
  __int64 v6; // r10
  __int64 v7; // r10

  if ( a4 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_BYTE *)&a4->RegistrationHandle + v6) );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !a4 )
    a4 = &Context;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const struct _MCGEN_TRACE_CONTEXT *, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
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
