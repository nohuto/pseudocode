/*
 * XREFs of TelGetUserSid @ 0x1802474E4
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B2E70 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelGetSidFromUserToken @ 0x180247224 (TelGetSidFromUserToken.c)
 */

__int64 __fastcall TelGetUserSid(LPWSTR *StringSid)
{
  HANDLE CurrentThread; // rax
  HANDLE CurrentProcess; // rax
  const char *v4; // r9
  int SidFromUserToken; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x4DB,
               (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
               v4);
  }
  SidFromUserToken = TelGetSidFromUserToken(TokenHandle, StringSid);
  v7 = SidFromUserToken;
  if ( SidFromUserToken >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4DE,
    (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
    (const char *)(unsigned int)SidFromUserToken);
  return v7;
}
