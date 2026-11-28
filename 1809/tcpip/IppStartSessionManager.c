/*
 * XREFs of IppStartSessionManager @ 0x1C00BE960
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C00BEA70 (IppInitializeSessionState.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 */

__int64 IppStartSessionManager()
{
  SessionStatePool = FsbCreatePool(128LL, 0LL, 1936937033LL, 0LL);
  if ( SessionStatePool )
  {
    MulticastSessionStatePool = FsbCreatePool(64LL, 0LL, 1936937033LL, 0LL);
    if ( MulticastSessionStatePool )
    {
      IppInitializeSessionState(&IppSendDirectSessionState);
      dword_1C0203068 = 16711935;
      IppInitializeSessionState(&IcmpEchoRequestSessionState);
      byte_1C02027AD |= 4u;
      IppInitializeSessionState(&Ipv6pNdSessionState);
      dword_1C0202668 = 16711935;
      _InterlockedExchangeAdd(&IpModuleStatus, 1u);
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_d7b029de4c5437bda62b3435320c1ed0_Traceguids);
    }
    FsbDestroyPool(SessionStatePool);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_d7b029de4c5437bda62b3435320c1ed0_Traceguids);
  }
  return 3221225626LL;
}
