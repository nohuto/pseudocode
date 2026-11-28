/*
 * XREFs of wil::details::lambda_call__lambda_dfb6fa06fe8773b537f79941b4d84add___::_lambda_call__lambda_dfb6fa06fe8773b537f79941b4d84add___ @ 0x1802A2BB4
 * Callers:
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1802A322C (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176044 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_dfb6fa06fe8773b537f79941b4d84add___::_lambda_call__lambda_dfb6fa06fe8773b537f79941b4d84add___(
        __int64 *a1)
{
  __int64 v1; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    if ( !TerminateProcess(*(HANDLE *)(v1 + 16), 1u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xAB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        v2);
  }
}
