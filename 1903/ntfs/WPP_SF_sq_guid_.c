/*
 * XREFs of WPP_SF_sq_guid_ @ 0x1C0048410
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C0051D90 (TxfRmRestartWorkItemRoutine.c)
 *     TxfAdvanceBaseLsn @ 0x1C00574E0 (TxfAdvanceBaseLsn.c)
 *     NtfsLockVolume @ 0x1C014FD00 (NtfsLockVolume.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     TxfScaleLogSize @ 0x1C0171AEC (TxfScaleLogSize.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C01722BC (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     NtfsCommonPnp @ 0x1C0175850 (NtfsCommonPnp.c)
 *     TxfRollforwardUndo @ 0x1C0184BD0 (TxfRollforwardUndo.c)
 *     TxfUndoAddTxfFileId @ 0x1C0237F1C (TxfUndoAddTxfFileId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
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
