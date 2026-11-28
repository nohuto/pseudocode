/*
 * XREFs of WPP_SF_sq_guid_q_guid_ @ 0x1C0052984
 * Callers:
 *     TxfKtmNotification @ 0x1C0016B60 (TxfKtmNotification.c)
 *     TxfTryAbortTransaction @ 0x1C0051E98 (TxfTryAbortTransaction.c)
 *     TxfAdvanceBaseLsn @ 0x1C0056F20 (TxfAdvanceBaseLsn.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0116E88 (TxfProcessDeferredAbortQueue.c)
 *     TxfTransMgrAbort @ 0x1C024E890 (TxfTransMgrAbort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_q_guid_(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const struct _MCGEN_TRACE_CONTEXT *a4,
        char a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 v8; // r11
  __int64 v9; // r11

  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_BYTE *)&a4->RegistrationHandle + v8) );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a4 )
    a4 = &Context;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const struct _MCGEN_TRACE_CONTEXT *, __int64, char *, __int64, __int64, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v9,
           &a5,
           8LL,
           a6,
           16LL,
           &a7,
           8LL,
           a8,
           16LL,
           0LL);
}
