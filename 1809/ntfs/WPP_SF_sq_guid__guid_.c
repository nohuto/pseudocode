/*
 * XREFs of WPP_SF_sq_guid__guid_ @ 0x1C0052DB4
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C015D9E4 (TxfCreateKtmResourceManagerObject.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid__guid_(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const struct _MCGEN_TRACE_CONTEXT *a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r10
  __int64 v8; // r10

  if ( a4 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_BYTE *)&a4->RegistrationHandle + v7) );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !a4 )
    a4 = &Context;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const struct _MCGEN_TRACE_CONTEXT *, __int64, char *, __int64, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v8,
           &a5,
           8LL,
           a6,
           16LL,
           a7,
           16LL,
           0LL);
}
