/*
 * XREFs of WPP_SF_sq_guid_D @ 0x1C00526C4
 * Callers:
 *     TxfFlushToLsnCallout @ 0x1C0027780 (TxfFlushToLsnCallout.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C005817C (TxfKtmNotificationExceptionFilter.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0112694 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sq_guid_D(__int64 a1, unsigned __int16 a2, __int64 a3, const struct _MCGEN_TRACE_CONTEXT *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // r10
  __int64 v7; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  __int64 v9; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_BYTE *)&a4->RegistrationHandle + v4) );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = &Context;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const struct _MCGEN_TRACE_CONTEXT *, __int64, __int64 *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           (__int64 *)va,
           8LL,
           v9,
           16LL,
           va1,
           4LL,
           0LL);
}
