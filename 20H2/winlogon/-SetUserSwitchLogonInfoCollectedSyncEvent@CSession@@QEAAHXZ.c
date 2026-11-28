/*
 * XREFs of ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x140006E10
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140006950 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ @ 0x14007A18C (-CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ.c)
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400882C0 (-WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall CSession::SetUserSwitchLogonInfoCollectedSyncEvent(CSession *this)
{
  void *v1; // rcx
  __int64 LastError; // r9

  v1 = (void *)*((_QWORD *)this + 34);
  if ( !v1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
    }
    return 0LL;
  }
  if ( !SetEvent(v1) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids, LastError);
    }
    return 0LL;
  }
  return 1LL;
}
