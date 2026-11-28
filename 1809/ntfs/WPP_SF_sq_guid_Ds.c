/*
 * XREFs of WPP_SF_sq_guid_Ds @ 0x1C0052CDC
 * Callers:
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_Ds(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        const struct _MCGEN_TRACE_CONTEXT *a8)
{
  const struct _MCGEN_TRACE_CONTEXT *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdx

  v8 = a8;
  if ( a8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_BYTE *)&a8->RegistrationHandle + v9) );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !a8 )
    v8 = &Context;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, char *, __int64, __int64, __int64, char *, __int64, const struct _MCGEN_TRACE_CONTEXT *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_49661cd1adf53793461a816bf71983db_Traceguids,
           43LL,
           "TxfStartRm",
           11LL,
           &a5,
           8LL,
           a6,
           16LL,
           &a7,
           4LL,
           v8,
           v10,
           0LL);
}
