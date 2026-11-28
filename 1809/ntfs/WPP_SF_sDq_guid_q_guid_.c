/*
 * XREFs of WPP_SF_sDq_guid_q_guid_ @ 0x1C0058BC0
 * Callers:
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDq_guid_q_guid_(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const struct _MCGEN_TRACE_CONTEXT *a4,
        char a5,
        char a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // r8
  __int64 v10; // r8

  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_BYTE *)&a4->RegistrationHandle + v9) );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a4 )
    a4 = &Context;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const struct _MCGEN_TRACE_CONTEXT *, __int64, char *, __int64, char *, __int64, __int64, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_f54bf7d6e3033b7bc31946af37909c5f_Traceguids,
           a2,
           a4,
           v10,
           &a5,
           4LL,
           &a6,
           8LL,
           a7,
           16LL,
           &a8,
           8LL,
           a9,
           16LL,
           0LL);
}
