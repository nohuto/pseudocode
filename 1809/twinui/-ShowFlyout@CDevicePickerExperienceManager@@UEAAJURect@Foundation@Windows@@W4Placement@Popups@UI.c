/*
 * XREFs of ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x1801F3800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1801F393C (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1801F3A38 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18020DF6C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180210568 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::ShowFlyout(__int64 a1, __int128 *a2, unsigned int a3)
{
  __int64 v5; // r9
  __int128 v6; // xmm0
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v9[4]; // [rsp+30h] [rbp-38h] BYREF

  v8 = *a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids);
  }
  v5 = *(_QWORD *)(a1 + 112);
  v9[0] = (int)*(float *)&v8;
  v9[1] = (int)*((float *)&v8 + 1);
  v9[2] = (int)(float)(*((float *)&v8 + 2) + *(float *)&v8);
  v9[3] = (int)(float)(*((float *)&v8 + 3) + *((float *)&v8 + 1));
  v6 = *(_OWORD *)CDevicePickerExperienceManager::_CalculatePopupRect(&v8, v9, a3, v5);
  *(_BYTE *)(a1 + 104) = 1;
  *(_OWORD *)(a1 + 88) = v6;
  CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)a1);
  if ( *(_DWORD *)(a1 + 200) == 1 )
  {
    CSingleViewShellExperience::Show(a1 + 160, 1LL);
  }
  else if ( *(_DWORD *)(a1 + 200) == 2 )
  {
    CSingleViewShellExperience::Uncloak((CSingleViewShellExperience *)(a1 + 160));
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_13ff1d0c9d59364c6e9e42ed85794a5a_Traceguids);
  }
  return 0LL;
}
