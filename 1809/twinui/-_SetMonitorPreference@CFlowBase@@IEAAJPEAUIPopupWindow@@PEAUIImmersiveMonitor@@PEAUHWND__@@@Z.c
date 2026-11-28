/*
 * XREFs of ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180387800
 * Callers:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x18038733C (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x1803EF550 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x180431F24 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 */

__int64 __fastcall CFlowBase::_SetMonitorPreference(
        CFlowBase *this,
        struct IPopupWindow *a2,
        struct IImmersiveMonitor *a3,
        HWND a4)
{
  HRESULT ScaleFactorForMonitor; // ebx
  __int64 v7; // rbx
  enum DEVICE_SCALE_FACTOR LegacyModernScaleFactor; // edi
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF

  ppv = this;
  v13 = 0LL;
  ScaleFactorForMonitor = -2147023728;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(&v13, (__int64)a3);
LABEL_9:
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    ScaleFactorForMonitor = (**(__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))a2)(
                              a2,
                              &GUID_59e8345c_fd1b_4c68_82fc_abec57c127d9,
                              &v10);
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v13);
      if ( ScaleFactorForMonitor >= 0 )
      {
        ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 40LL))(v13, &v11);
        if ( ScaleFactorForMonitor >= 0 )
        {
          ScaleFactorForMonitor = GetScaleFactorForMonitor(v11, &ppv);
          if ( ScaleFactorForMonitor >= 0 )
          {
            LegacyModernScaleFactor = GetLegacyModernScaleFactor((unsigned int)ppv);
            ScaleFactorForMonitor = CDUIResourceManager::UpdateSheets(
                                      (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
                                      LegacyModernScaleFactor,
                                      0LL);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    goto LABEL_15;
  }
  if ( a4 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    ScaleFactorForMonitor = CoCreateInstance(
                              &CLSID_ImmersiveShell,
                              0LL,
                              0x404u,
                              &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                              &ppv);
    if ( ScaleFactorForMonitor >= 0 )
    {
      v10 = 0LL;
      ScaleFactorForMonitor = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                ppv,
                                &SID_IImmersiveMonitorService,
                                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                                &v10);
      if ( ScaleFactorForMonitor >= 0 )
      {
        v7 = v10;
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v13);
        ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 88LL))(
                                  v7,
                                  a4,
                                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                                  &v13);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppv);
    if ( ScaleFactorForMonitor >= 0 )
      goto LABEL_9;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v13);
  return (unsigned int)ScaleFactorForMonitor;
}
