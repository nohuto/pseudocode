/*
 * XREFs of WPP_SF_sD @ 0x1C0052A7C
 * Callers:
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0050AF8 (TxfConvertRmStartFailureStatusCode.c)
 *     TxfInitializeVolume @ 0x1C016AAAC (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sD(__int64 a1, unsigned __int16 a2, __int64 a3, const struct _MCGEN_TRACE_CONTEXT *a4, ...)
{
  __int64 v4; // r8
  __int64 v5; // r8
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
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
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const struct _MCGEN_TRACE_CONTEXT *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_98d01e9e3c9d35f7747b8b08cb23ed2f_Traceguids,
           a2,
           a4,
           v5,
           va,
           4LL,
           0LL);
}
