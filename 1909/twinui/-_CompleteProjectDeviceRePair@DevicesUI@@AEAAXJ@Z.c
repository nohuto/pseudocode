/*
 * XREFs of ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x180458154
 * Callers:
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x180458084 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045AF20 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800846D8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x180178EE0 (WPP_SF_S.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x180457718 (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x180458694 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180458EE8 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 */

void __fastcall DevicesUI::_CompleteProjectDeviceRePair(DevicesUI *this, int a2)
{
  PVOID *v4; // rcx
  const wchar_t *v5; // r9
  const unsigned __int16 *v6; // rdx

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Eu, (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, a2);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = (const wchar_t *)*((_QWORD *)this + 96);
  if ( v5 && *v5 )
  {
    if ( a2 < 0 )
    {
      v6 = (const unsigned __int16 *)*((_QWORD *)this + 96);
      if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
      {
        WPP_SF_S((__int64)v4[12], 0x20u, (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, v5);
        v6 = (const unsigned __int16 *)*((_QWORD *)this + 96);
      }
      DevicesUI::SetProjectionDeviceStatus((CCollapsibleDeviceList **)this, v6, 0LL, 1, 0x255Cu);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 768);
      DevicesUI::_HandleProjectConnectionChanged(this);
    }
    else
    {
      if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        WPP_SF_S((__int64)v4[12], 0x1Fu, (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, v5);
      DevicesUI::_LaunchMoSet(this);
    }
  }
}
