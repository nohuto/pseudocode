/*
 * XREFs of _lambda_7b347a70e2237392e67bc9ea3f25daf0_::operator() @ 0x180257684
 * Callers:
 *     wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___ @ 0x1802570AC (wil--details--lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___--_lambda_call__lambda_7b34.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802A4C1C (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_7b347a70e2237392e67bc9ea3f25daf0_::operator()(__int64 *a1)
{
  __int64 result; // rax
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_BYTE *)(*a1 + 2136) = 1;
  result = *a1;
  v3 = *(Microsoft::Diagnostics::UtcDecoderHostApiWrapper **)(*a1 + 2128);
  if ( v3 )
  {
    v4 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x683,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    result = *a1;
    *(_QWORD *)(*a1 + 2128) = 0LL;
  }
  return result;
}
