/*
 * XREFs of ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18002411C
 * Callers:
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x1800241C4 (-_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_GetAppForSwitch(
        CSwitchController *this,
        const wchar_t *pszAppId,
        unsigned int switchType,
        IImmersiveMonitor *pMonitor,
        IImmersiveApplication **ppImmApp)
{
  IImmersiveApplication **v5; // rdi
  HRESULT Service; // ebx

  v5 = ppImmApp;
  ppImmApp = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppImmApp);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IAppViewManager,
              &GUID_24fdf66c_aad4_4512_b94b_3480c0ffee84,
              (void **)&ppImmApp);
  if ( Service >= 0 )
    Service = ((__int64 (__fastcall *)(IImmersiveApplication **, _QWORD, const wchar_t *, IImmersiveMonitor *, IImmersiveApplication **))(*ppImmApp)[7].__vftable)(
                ppImmApp,
                switchType,
                pszAppId,
                pMonitor,
                v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppImmApp);
  return (unsigned int)Service;
}
