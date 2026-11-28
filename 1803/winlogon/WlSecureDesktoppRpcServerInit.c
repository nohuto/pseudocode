/*
 * XREFs of WlSecureDesktoppRpcServerInit @ 0x14005DA48
 * Callers:
 *     WlSecureDesktopiStartup @ 0x14005C7B8 (WlSecureDesktopiStartup.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WlSecureDesktoppRpcServerUninit @ 0x14005DBD8 (WlSecureDesktoppRpcServerUninit.c)
 */

__int64 WlSecureDesktoppRpcServerInit()
{
  unsigned __int32 v0; // ebx
  int v1; // eax
  int v2; // edi
  unsigned __int16 StringUuid[40]; // [rsp+30h] [rbp-68h] BYREF

  v0 = RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, 0LL);
  if ( !v0 )
  {
    v0 = RpcServerRegisterIfEx(
           &unk_14006FB90,
           0LL,
           0LL,
           0x28u,
           0x4D2u,
           (RPC_IF_CALLBACK_FN *)WlSecureDesktoppRpcSecurityCallback);
    if ( !v0 )
    {
      dword_140091E9C = 1;
      v0 = RpcServerInqBindings(&BindingVector);
      if ( !v0 )
      {
        v1 = StringCchPrintfW(
               StringUuid,
               0x25uLL,
               (size_t *)L"52EF130C-08FD-4388-86B3-6EDF%08X",
               NtCurrentPeb()->SessionId);
        if ( v1 >= 0 || (v0 = (unsigned __int16)v1, !(_WORD)v1) )
        {
          v0 = UuidFromStringW(StringUuid, &Uuid);
          if ( !v0 )
          {
            UuidVector.Uuid[0] = &Uuid;
            v2 = 100;
            UuidVector.Count = 1;
            while ( 1 )
            {
              v0 = RpcEpRegisterW(
                     &unk_14006FB90,
                     BindingVector,
                     &UuidVector,
                     (RPC_WSTR)L"Secure Desktop LRPC interface");
              if ( !v0 )
                break;
              if ( !--v2 )
                goto LABEL_15;
              Sleep(0x12Cu);
            }
            dword_140091E98 = 1;
            v0 = RpcServerListen(1u, 0x4D2u, 1u);
            if ( v0 == 1713 )
              v0 = 0;
            if ( v0 )
              goto LABEL_16;
            v0 = 0;
LABEL_15:
            if ( !v0 )
              return v0;
          }
        }
      }
    }
  }
LABEL_16:
  WlSecureDesktoppRpcServerUninit();
  return v0;
}
