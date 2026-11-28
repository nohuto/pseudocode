/*
 * XREFs of ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x180458A94
 * Callers:
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1804589C4 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045B860 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x180458058 (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x180458FD4 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180459828 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_CompleteProjectDeviceRePair(DevicesUI *this, HRESULT hrStatus)
{
  PVOID *v4; // rcx
  wchar_t *pszStringData; // r9
  wchar_t *v6; // rdx

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Eu, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, hrStatus);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  pszStringData = this->_strInProgressRePairDeviceInterfaceID._pszStringData;
  if ( pszStringData && *pszStringData )
  {
    if ( hrStatus < 0 )
    {
      v6 = this->_strInProgressRePairDeviceInterfaceID._pszStringData;
      if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
      {
        WPP_SF_S(
          (unsigned __int64)v4[12],
          0x20u,
          WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids,
          (const _GUID *)pszStringData);
        v6 = this->_strInProgressRePairDeviceInterfaceID._pszStringData;
      }
      DevicesUI::SetProjectionDeviceStatus(this, v6, 0, 1, 0x255Cu);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&this->_strInProgressRePairDeviceInterfaceID);
      DevicesUI::_HandleProjectConnectionChanged(this);
    }
    else
    {
      if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        WPP_SF_S(
          (unsigned __int64)v4[12],
          0x1Fu,
          WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids,
          (const _GUID *)pszStringData);
      DevicesUI::_LaunchMoSet(this);
    }
  }
}
