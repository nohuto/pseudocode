/*
 * XREFs of ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x140034FB0
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140034AF0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ @ 0x14007A380 (-CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ.c)
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400887D0 (-WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall CSession::SetUserSwitchLogonInfoCollectedSyncEvent(CSession *this)
{
  void *v1; // rcx
  __int64 LastError; // r9

  v1 = (void *)*((_QWORD *)this + 34);
  if ( !v1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_fef816497f8b30f03cacc66f077cd018_Traceguids);
    }
    return 0LL;
  }
  if ( !SetEvent(v1) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_fef816497f8b30f03cacc66f077cd018_Traceguids, LastError);
    }
    return 0LL;
  }
  return 1LL;
}
