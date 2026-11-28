/*
 * XREFs of WPP_SF_sssdq_guid_q_guid_D @ 0x1C0053178
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051BB4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C0227590 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sssdq_guid_q_guid_D(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const struct _MCGEN_TRACE_CONTEXT *a4,
        const struct _MCGEN_TRACE_CONTEXT *a5,
        const struct _MCGEN_TRACE_CONTEXT *a6,
        ...)
{
  const struct _MCGEN_TRACE_CONTEXT *v6; // r11
  __int64 v7; // r8
  __int64 v11; // r9
  __int64 v12; // r9
  const struct _MCGEN_TRACE_CONTEXT *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // [rsp+100h] [rbp+38h] BYREF
  va_list va; // [rsp+100h] [rbp+38h]
  __int64 v20; // [rsp+108h] [rbp+40h] BYREF
  va_list va1; // [rsp+108h] [rbp+40h]
  __int64 v22; // [rsp+110h] [rbp+48h]
  __int64 v23; // [rsp+118h] [rbp+50h] BYREF
  va_list va2; // [rsp+118h] [rbp+50h]
  __int64 v25; // [rsp+120h] [rbp+58h]
  va_list va3; // [rsp+128h] [rbp+60h] BYREF

  va_start(va3, a6);
  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v23 = va_arg(va3, _QWORD);
  v25 = va_arg(va3, _QWORD);
  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_BYTE *)&a6->RegistrationHandle + v11) );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = a5;
  if ( !a6 )
    v6 = &Context;
  if ( a5 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( *((_BYTE *)&a5->RegistrationHandle + v14) );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  if ( !a5 )
    v13 = &Context;
  if ( a4 )
  {
    do
      ++v7;
    while ( *((_BYTE *)&a4->RegistrationHandle + v7) );
    v16 = v7 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !a4 )
    a4 = &Context;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const struct _MCGEN_TRACE_CONTEXT *, __int64, const struct _MCGEN_TRACE_CONTEXT *, __int64, const struct _MCGEN_TRACE_CONTEXT *, __int64, __int64 *, __int64, __int64 *, __int64, __int64, __int64, __int64 *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_49661cd1adf53793461a816bf71983db_Traceguids,
           a2,
           a4,
           v16,
           v13,
           v15,
           v6,
           v12,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           8LL,
           v22,
           16LL,
           (__int64 *)va2,
           8LL,
           v25,
           16LL,
           va3,
           4LL,
           0LL);
}
