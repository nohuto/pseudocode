/*
 * XREFs of ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EC674
 * Callers:
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800EBA90 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV-$unique_any_t@V-$un.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x1800EBC38 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::Initialize(HANDLE *pv, __int64 a2, __int64 a3, const char *a4)
{
  char *lpvOutBuffer; // rax
  SOCKET v6; // rcx
  const char *v7; // r9
  SOCKET v8; // rcx
  const char *v9; // r9
  SOCKET v10; // rcx
  const char *v11; // r9
  PTP_IO ThreadpoolIo; // rax
  const char *v13; // r9
  _TP_IO *v14; // rsi
  PTP_IO v15; // r14
  DWORD LastError; // ebx
  DWORD cbBytesReturned; // [rsp+50h] [rbp-9h] BYREF
  _DWORD vInBuffer[4]; // [rsp+58h] [rbp-1h] BYREF
  _DWORD v19[4]; // [rsp+68h] [rbp+Fh] BYREF
  _DWORD v20[4]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( *pv == (HANDLE)-1LL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      a4);
    __debugbreak();
  }
  lpvOutBuffer = (char *)(pv + 29);
  cbBytesReturned = 0;
  v6 = (SOCKET)*pv;
  vInBuffer[0] = -1254720015;
  vInBuffer[1] = 298830764;
  vInBuffer[2] = -2147431787;
  vInBuffer[3] = -1834923937;
  if ( WSAIoctl(v6, 0xC8000006, vInBuffer, 0x10u, lpvOutBuffer, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x49,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v7);
    __debugbreak();
  }
  v8 = (SOCKET)*pv;
  v19[0] = -1254720014;
  v19[1] = 298830764;
  v19[2] = -2147431787;
  v19[3] = -1834923937;
  if ( WSAIoctl(v8, 0xC8000006, v19, 0x10u, pv + 30, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x55,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v9);
    __debugbreak();
  }
  v10 = (SOCKET)*pv;
  v20[0] = 631375801;
  v20[1] = 1180753395;
  v20[2] = -445191794;
  v20[3] = 1040610444;
  if ( WSAIoctl(v10, 0xC8000006, v20, 0x10u, pv + 28, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x61,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v11);
    __debugbreak();
  }
  ThreadpoolIo = CreateThreadpoolIo(*pv, Microsoft::Diagnostics::AgentTransport::StaticIoCompletionCallback, pv, 0LL);
  v14 = (_TP_IO *)pv[32];
  v15 = ThreadpoolIo;
  if ( v14 )
  {
    LastError = GetLastError();
    WaitForThreadpoolIoCallbacks(v14, 1);
    CloseThreadpoolIo(v14);
    SetLastError(LastError);
  }
  pv[32] = v15;
  if ( !v15 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x68,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v13);
    __debugbreak();
  }
}
