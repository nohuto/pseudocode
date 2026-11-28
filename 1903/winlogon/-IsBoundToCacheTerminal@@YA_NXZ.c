/*
 * XREFs of ?IsBoundToCacheTerminal@@YA_NXZ @ 0x14007C1E4
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x1400240A0 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x140037D68 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     ??$WinStationIsBoundToCacheTerminal@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140079F04 (--$WinStationIsBoundToCacheTerminal@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 */

char IsBoundToCacheTerminal(void)
{
  int v0; // eax
  char v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  LOBYTE(v0) = IsWinStationIsBoundToCacheTerminalPresent();
  if ( v0 )
  {
    v3 = WinStationIsBoundToCacheTerminal(&v2);
    if ( v3 )
    {
      WinlogonProvider::WinStationIsBoundToCacheTerminal<unsigned long &>((__int64)&v3);
    }
    else if ( v2 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Bu, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
      }
      return 1;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Cu, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
  }
  return 0;
}
