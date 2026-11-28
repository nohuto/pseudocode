/*
 * XREFs of WPP_SF_ssq_guid_s @ 0x1C0052BA4
 * Callers:
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_ssq_guid_s(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const struct _MCGEN_TRACE_CONTEXT *a5,
        char a6,
        __int64 a7,
        const struct _MCGEN_TRACE_CONTEXT *a8)
{
  const struct _MCGEN_TRACE_CONTEXT *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  const struct _MCGEN_TRACE_CONTEXT *v12; // r10
  __int64 v13; // rdx

  v8 = a8;
  v9 = -1LL;
  if ( a8 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *((_BYTE *)&a8->RegistrationHandle + v10) );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = a5;
  if ( !a8 )
    v8 = &Context;
  if ( a5 )
  {
    do
      ++v9;
    while ( *((_BYTE *)&a5->RegistrationHandle + v9) );
    v13 = v9 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a5 )
    v12 = &Context;
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_1184b135143b3f57e30daf2de1a59760_Traceguids,
           44LL,
           "TxfShutdownRm",
           14LL,
           v12,
           v13,
           &a6,
           8LL,
           a7,
           16LL,
           v8,
           v11,
           0LL);
}
