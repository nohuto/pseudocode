/*
 * XREFs of _lambda_e3165e96d7dcb8cb7c4b31d99f048658_::operator() @ 0x18001FB7C
 * Callers:
 *     wil::details::lambda_call__lambda_e3165e96d7dcb8cb7c4b31d99f048658___::_lambda_call__lambda_e3165e96d7dcb8cb7c4b31d99f048658___ @ 0x18001F0E4 (wil--details--lambda_call__lambda_e3165e96d7dcb8cb7c4b31d99f048658___--_lambda_call__lambda_e316.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18001FD58 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800237C0 (-Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_e3165e96d7dcb8cb7c4b31d99f048658_::operator()(__int64 *a1)
{
  __int64 result; // rax
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_BYTE *)(*a1 + 1872) = 1;
  result = *a1;
  v3 = *(Microsoft::Diagnostics::UtcDecoderHostApiWrapper **)(*a1 + 1864);
  if ( v3 )
  {
    v4 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1698LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    result = *a1;
    *(_QWORD *)(*a1 + 1864) = 0LL;
  }
  return result;
}
