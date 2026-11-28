/*
 * XREFs of WlSecureDesktoppRpcServerInit @ 0x14002F314
 * Callers:
 *     WlSecureDesktopiStartup @ 0x14002F12C (WlSecureDesktopiStartup.c)
 * Callees:
 *     StringCchPrintfW @ 0x14001CA10 (StringCchPrintfW.c)
 *     WlSecureDesktoppRpcServerUninit @ 0x14002F26C (WlSecureDesktoppRpcServerUninit.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 */

__int64 WlSecureDesktoppRpcServerInit()
{
  unsigned __int32 v0; // ebx
  HRESULT v1; // eax
  int v2; // edi
  wchar_t pszDest[40]; // [rsp+30h] [rbp-68h] BYREF

  v0 = RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, 0LL);
  if ( v0
    || (v0 = RpcServerRegisterIfEx(&unk_14008C2B0, 0LL, 0LL, 0x28u, 0x4D2u, WlSecureDesktoppRpcSecurityCallback)) != 0
    || (dword_1400B7484 = 1, (v0 = RpcServerInqBindings(&qword_1400B7478)) != 0)
    || (v1 = StringCchPrintfW(pszDest, 0x25uLL, L"52EF130C-08FD-4388-86B3-6EDF%08X", NtCurrentPeb()->SessionId), v1 < 0)
    && (v0 = (unsigned __int16)v1, (_WORD)v1)
    || (v0 = UuidFromStringW(pszDest, &stru_1400B7B38)) != 0 )
  {
LABEL_14:
    WlSecureDesktoppRpcServerUninit();
  }
  else
  {
    stru_1400B73A8.Uuid[0] = &stru_1400B7B38;
    v2 = 100;
    stru_1400B73A8.Count = 1;
    while ( 1 )
    {
      v0 = RpcEpRegisterW(&unk_14008C2B0, qword_1400B7478, &stru_1400B73A8, (RPC_WSTR)L"Secure Desktop LRPC interface");
      if ( !v0 )
        break;
      if ( !--v2 )
        goto LABEL_12;
      Sleep(0x12Cu);
    }
    dword_1400B7480 = 1;
    v0 = RpcServerListen(1u, 0x4D2u, 1u);
    if ( v0 == 1713 )
      v0 = 0;
    if ( v0 )
      goto LABEL_14;
    v0 = 0;
LABEL_12:
    if ( v0 )
      goto LABEL_14;
  }
  return v0;
}
