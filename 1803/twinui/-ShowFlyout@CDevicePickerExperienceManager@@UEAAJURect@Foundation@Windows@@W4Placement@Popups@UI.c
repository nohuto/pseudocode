/*
 * XREFs of ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x18019A580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x18019A6B8 (-_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA-AUtagRECT@@AEBU2@W4Placement@Popups@UI.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x18019A7A4 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x1801B8198 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x1801BB3F0 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::ShowFlyout(__int64 a1, __int128 *a2, unsigned int a3)
{
  PVOID v5; // rcx
  __int128 v6; // xmm0
  __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v9[4]; // [rsp+40h] [rbp-38h] BYREF

  v8 = *a2;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_81250aa5a2c13a8e9471b1388bbbcd97_Traceguids);
  }
  v9[0] = (int)*(float *)&v8;
  v9[1] = (int)*((float *)&v8 + 1);
  v9[2] = (int)(float)(*((float *)&v8 + 2) + *(float *)&v8);
  v9[3] = (int)(float)(*((float *)&v8 + 3) + *((float *)&v8 + 1));
  v6 = *(_OWORD *)CDevicePickerExperienceManager::_CalculatePopupRect(v5, &v8, v9, a3, *(_QWORD *)(a1 + 312));
  *(_BYTE *)(a1 + 304) = 1;
  *(_OWORD *)(a1 + 288) = v6;
  CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)a1);
  if ( *(_DWORD *)(a1 + 112) == 1 )
  {
    CSingleViewShellExperience::Show(a1 + 72, 1LL);
  }
  else if ( *(_DWORD *)(a1 + 112) == 2 )
  {
    CSingleViewShellExperience::Uncloak((CSingleViewShellExperience *)(a1 + 72));
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_81250aa5a2c13a8e9471b1388bbbcd97_Traceguids);
  }
  return 0LL;
}
