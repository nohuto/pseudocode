/*
 * XREFs of WPP_SF_sq_guid_Dq_guid_ @ 0x1C0058DA8
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1C0057384 (TxfAdvanceBaseLsn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_Dq_guid_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        char a8,
        __int64 a9)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, char *, __int64, __int64, __int64, char *, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_f54bf7d6e3033b7bc31946af37909c5f_Traceguids,
           25LL,
           "TxfAdvanceBaseLsn",
           18LL,
           &a5,
           8LL,
           a6,
           16LL,
           &a7,
           4LL,
           &a8,
           8LL,
           a9,
           16LL,
           0LL);
}
