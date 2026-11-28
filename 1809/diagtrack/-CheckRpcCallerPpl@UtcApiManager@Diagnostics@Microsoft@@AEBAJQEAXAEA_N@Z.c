/*
 * XREFs of ?CheckRpcCallerPpl@UtcApiManager@Diagnostics@Microsoft@@AEBAJQEAXAEA_N@Z @ 0x1800DD064
 * Callers:
 *     _lambda_47c6002160a28cddba64730bc649571f_::operator() @ 0x18001F65C (_lambda_47c6002160a28cddba64730bc649571f_--operator().c)
 *     _lambda_8772d45d7143f0a543e377fb36855f74_::operator() @ 0x18001FB10 (_lambda_8772d45d7143f0a543e377fb36855f74_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x180043180 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerPpl(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *const a2,
        bool *a3)
{
  unsigned int LastError; // edi
  RPC_STATUS v6; // eax
  unsigned int v7; // ebx
  char *v9; // rbx
  const char *v10; // r9
  _DWORD RpcCallAttributes[28]; // [rsp+20h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  LastError = 0;
  *a3 = 0;
  memset_0(RpcCallAttributes, 0, sizeof(RpcCallAttributes));
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 16;
  v6 = RpcServerInqCallAttributesW(a2, RpcCallAttributes);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80010000;
  if ( (v7 & 0x80000000) == 0 )
  {
    v9 = (char *)OpenProcess(0x1000u, 0, RpcCallAttributes[16]);
    if ( ((unsigned __int64)(v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      *a3 = Microsoft::Diagnostics::Utils::Os::IsProcessPpl(v9);
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1019,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    v10);
    if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v9);
    return LastError;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1012,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    return v7;
  }
}
