/*
 * XREFs of IppStartSessionManager @ 0x1C0157080
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IppInitializeSessionState @ 0x1C01568E8 (IppInitializeSessionState.c)
 */

__int64 IppStartSessionManager()
{
  SessionStatePool = FsbCreatePool(128LL, 0LL, 1936937033LL, 0LL);
  if ( !SessionStatePool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_ec914cab0f3d3f0331a757d1be431ffb_Traceguids);
    }
    return 3221225626LL;
  }
  MulticastSessionStatePool = FsbCreatePool(64LL, 0LL, 1936937033LL, 0LL);
  if ( !MulticastSessionStatePool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_ec914cab0f3d3f0331a757d1be431ffb_Traceguids);
    }
    FsbDestroyPool(SessionStatePool);
    return 3221225626LL;
  }
  IppInitializeSessionState((__int64)&IppSendDirectSessionState);
  dword_1C01E6068 = 16711935;
  _InterlockedExchangeAdd(&IpModuleStatus, 1u);
  return 0LL;
}
