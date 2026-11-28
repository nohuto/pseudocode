/*
 * XREFs of WlSecureDesktoppRpcServerInit @ 0x14000BCF0
 * Callers:
 *     WlSecureDesktopiStartup @ 0x14000932C (WlSecureDesktopiStartup.c)
 * Callees:
 *     WlSecureDesktoppRpcServerUninit @ 0x14000BAF0 (WlSecureDesktoppRpcServerUninit.c)
 *     StringCchPrintfW @ 0x14000C420 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

__int64 WlSecureDesktoppRpcServerInit()
{
  unsigned __int32 v0; // ebx
  HRESULT v1; // eax
  int v2; // edi
  wchar_t pszDest[40]; // [rsp+30h] [rbp-68h] BYREF

  v0 = RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, 0LL);
  if ( v0
    || (v0 = RpcServerRegisterIfEx(&unk_140074080, 0LL, 0LL, 0x28u, 0x4D2u, WlSecureDesktoppRpcSecurityCallback)) != 0
    || (dword_14009A61C = 1, (v0 = RpcServerInqBindings(&qword_14009A610)) != 0)
    || (v1 = StringCchPrintfW(pszDest, 0x25uLL, L"52EF130C-08FD-4388-86B3-6EDF%08X", NtCurrentPeb()->SessionId), v1 < 0)
    && (v0 = (unsigned __int16)v1, (_WORD)v1)
    || (v0 = UuidFromStringW(pszDest, &stru_14009A4D8)) != 0 )
  {
LABEL_14:
    WlSecureDesktoppRpcServerUninit();
  }
  else
  {
    stru_14009A4E8.Uuid[0] = &stru_14009A4D8;
    v2 = 100;
    stru_14009A4E8.Count = 1;
    while ( 1 )
    {
      v0 = RpcEpRegisterW(&unk_140074080, qword_14009A610, &stru_14009A4E8, (RPC_WSTR)L"Secure Desktop LRPC interface");
      if ( !v0 )
        break;
      if ( !--v2 )
        goto LABEL_12;
      Sleep(0x12Cu);
    }
    dword_14009A618 = 1;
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
