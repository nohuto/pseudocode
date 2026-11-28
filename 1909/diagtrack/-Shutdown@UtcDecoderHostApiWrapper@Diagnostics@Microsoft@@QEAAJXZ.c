/*
 * XREFs of ?Shutdown@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJXZ @ 0x18002DE24
 * Callers:
 *     _lambda_e3165e96d7dcb8cb7c4b31d99f048658_::operator() @ 0x180029ED8 (_lambda_e3165e96d7dcb8cb7c4b31d99f048658_--operator().c)
 *     ??_GUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18002A040 (--_GUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180217C38 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unbind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002DF48 (-Unbind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045BF0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Shutdown(HANDLE *this)
{
  int v2; // eax
  void *v3; // rdx
  wil::details *v4; // rcx
  const char *v5; // r9
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Unbind((Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      192LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
      (const char *)(unsigned int)v2);
  v4 = (wil::details *)this[1];
  if ( v4 )
  {
    wil::details::SetEvent(v4, v3);
    this[1] = 0LL;
  }
  if ( (char *)this[2] - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    if ( !(unsigned int)DeleteIsolationContainer(
                          Microsoft::Diagnostics::UtcDecoderHostApiWrapper::k_utcDecoderHostBinaryPath,
                          Microsoft::Diagnostics::UtcDecoderHostApiWrapper::k_utcDecoderHostIsolationContainerName,
                          Microsoft::Diagnostics::UtcDecoderHostApiWrapper::k_utcDecoderHostIsolationContainerName) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xD2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        v5);
    if ( WaitForSingleObject(this[2], 0x3E8u) == 258 && !TerminateProcess(this[2], 1u) )
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0xD6,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
                 v6);
      this[2] = 0LL;
      return result;
    }
    this[2] = 0LL;
  }
  return 0LL;
}
