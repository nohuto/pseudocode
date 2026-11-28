/*
 * XREFs of ?CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z @ 0x1801D8610
 * Callers:
 *     _lambda_29a16385ea173769c33283b6d6958147_::operator() @ 0x1800187C4 (_lambda_29a16385ea173769c33283b6d6958147_--operator().c)
 *     _lambda_4190784af92a0efca56fe7f2c59d2de3_::operator() @ 0x180018DA4 (_lambda_4190784af92a0efca56fe7f2c59d2de3_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x180039378 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::CheckRpcCallerPpl(
        Microsoft::Diagnostics::ApiServer *this,
        void *const a2,
        bool *a3)
{
  unsigned int LastError; // edi
  RPC_STATUS v6; // eax
  unsigned int v7; // ebx
  char *v9; // rbx
  const char *v10; // r9
  _DWORD RpcCallAttributes[2]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v12[56]; // [rsp+28h] [rbp-80h] BYREF
  DWORD dwProcessId; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  LastError = 0;
  *a3 = 0;
  memset_0(v12, 0, 0x68uLL);
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 16;
  v6 = RpcServerInqCallAttributesW(a2, RpcCallAttributes);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80010000;
  if ( (v7 & 0x80000000) == 0 )
  {
    v9 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
    if ( ((unsigned __int64)(v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      *a3 = Microsoft::Diagnostics::Utils::Os::IsProcessPpl(v9);
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xCA,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                    v10);
    if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v9);
    return LastError;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)v7);
    return v7;
  }
}
