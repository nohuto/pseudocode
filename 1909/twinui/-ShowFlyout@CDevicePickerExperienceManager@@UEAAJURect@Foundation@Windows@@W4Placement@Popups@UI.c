/*
 * XREFs of ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180207010
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x180207114 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x180207210 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022784C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18022A0C8 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::ShowFlyout(__int64 a1, float *a2, unsigned int a3)
{
  const struct _TlgProvider_t *v6; // rcx
  float v7; // xmm1_4
  __int64 v8; // r9
  float v9; // xmm0_4
  int v10; // eax
  float v11; // xmm1_4
  __int128 v12; // xmm0
  _DWORD v14[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF

  v6 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        a1,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v6 > 5u )
    TlgWrite(v6, &unk_1804FD027, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v7 = a2[1];
  v8 = *(_QWORD *)(a1 + 112);
  v9 = *a2 + a2[2];
  v14[0] = (int)*a2;
  v10 = (int)v7;
  v11 = v7 + a2[3];
  v14[1] = v10;
  v14[2] = (int)v9;
  v14[3] = (int)v11;
  v12 = *(_OWORD *)CDevicePickerExperienceManager::_CalculatePopupRect(pData, v14, a3, v8);
  *(_BYTE *)(a1 + 104) = 1;
  *(_OWORD *)(a1 + 88) = v12;
  CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)a1);
  if ( *(_DWORD *)(a1 + 200) == 1 )
  {
    CSingleViewShellExperience::Show(a1 + 160, 1LL);
  }
  else if ( *(_DWORD *)(a1 + 200) == 2 )
  {
    CSingleViewShellExperience::Uncloak((CSingleViewShellExperience *)(a1 + 160));
  }
  return 0LL;
}
