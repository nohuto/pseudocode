/*
 * XREFs of StartWMsgKServer @ 0x14002A92C
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14001C594 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     StringCchPrintfW @ 0x140027B70 (StringCchPrintfW.c)
 *     StopWMsgServer @ 0x14002AE28 (StopWMsgServer.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall StartWMsgKServer(LUID *a1)
{
  int LocallyUniqueId; // eax
  ULONG v3; // ebx
  CSession *v4; // rcx
  __int64 v5; // rdx
  wchar_t pszDest[152]; // [rsp+40h] [rbp-148h] BYREF

  LocallyUniqueId = NtAllocateLocallyUniqueId(a1);
  if ( LocallyUniqueId < 0 )
  {
    v3 = RtlNtStatusToDosError(LocallyUniqueId);
  }
  else if ( StringCchPrintfW(
              pszDest,
              0x91uLL,
              L"WMsgKRpc%X%X%X",
              (unsigned int)a1->HighPart,
              a1->LowPart,
              NtCurrentPeb()->SessionId) < 0 )
  {
    v3 = 13;
  }
  else
  {
    v3 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, pszDest, 0LL);
    if ( v3 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 18LL;
        goto LABEL_12;
      }
    }
    else
    {
      v3 = RpcServerRegisterIfEx(
             &unk_1400982A0,
             0LL,
             0LL,
             0x28u,
             0x4D2u,
             (RPC_IF_CALLBACK_FN *)WmsgkRpcSecurityCallback);
      if ( v3 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v5 = 19LL;
          goto LABEL_12;
        }
      }
      else
      {
        dword_1400C7630 = 1;
        v3 = RpcServerListen(1u, 0x4D2u, 1u);
        if ( v3 == 1713 )
          v3 = 0;
        if ( v3 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v5 = 20LL;
LABEL_12:
            WPP_SF_D(*((_QWORD *)v4 + 2), v5, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids, v3);
          }
        }
      }
    }
  }
  if ( v3 )
    StopWMsgServer();
  return v3;
}
