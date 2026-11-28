/*
 * XREFs of ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1804B41C8
 * Callers:
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1804B40FC (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7020 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x1804B388C (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1804B46C0 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1804B4EC0 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_CompleteProjectDeviceRePair(DevicesUI *this, HRESULT hrStatus)
{
  PVOID *v4; // rcx
  wchar_t *pszStringData; // rax

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Du, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids, hrStatus);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  pszStringData = this->_strInProgressRePairDeviceInterfaceID._pszStringData;
  if ( pszStringData && *pszStringData )
  {
    if ( hrStatus < 0 )
    {
      if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        WPP_SF_S(
          (unsigned __int64)v4[12],
          0x1Fu,
          WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids,
          this->_strInProgressRePairDeviceInterfaceID._pszStringData);
      DevicesUI::SetProjectionDeviceStatus(
        this,
        this->_strInProgressRePairDeviceInterfaceID._pszStringData,
        0,
        1,
        0x255Cu);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&this->_strInProgressRePairDeviceInterfaceID);
      DevicesUI::_HandleProjectConnectionChanged(this);
    }
    else
    {
      if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        WPP_SF_S(
          (unsigned __int64)v4[12],
          0x1Eu,
          WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids,
          this->_strInProgressRePairDeviceInterfaceID._pszStringData);
      DevicesUI::_LaunchMoSet(this);
    }
  }
}
