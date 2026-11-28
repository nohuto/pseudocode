/*
 * XREFs of ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18046B030
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___ @ 0x180468CE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___.c)
 */

__int64 __fastcall CPrivacyUIController::s_LauncherVisibilityChangeCallback(
        _WNF_STATE_NAME __formal,
        Windows::Internal::TaskOptions a2,
        _WNF_TYPE_ID *a3,
        CPrivacyUIController *pvCallbackContext,
        _DWORD *pvBuffer,
        unsigned int cbBuffer)
{
  PVOID *v7; // rcx
  bool v8; // di
  unsigned int dwLauncherVisibilityEventsCallingContext; // r8d
  CPrivacyUIController::s_LauncherVisibilityChangeCallback::__l5::<lambda_62f5f05c09ad541c08d3152572b0c5dd> options; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CPrivacyUIController> spThis; // [rsp+58h] [rbp+20h] BYREF

  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, WPP_5118353196d9333f8bea7035656e2482_Traceguids);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  spThis.ptr_ = pvCallbackContext;
  if ( pvCallbackContext )
  {
    _InterlockedIncrement(&pvCallbackContext->refcount_);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( pvBuffer && cbBuffer == 4 )
  {
    v8 = *pvBuffer != 0;
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 5u )
      WPP_SF_d((unsigned __int64)v7[2], 0x27u, WPP_5118353196d9333f8bea7035656e2482_Traceguids, v8);
    options.spThis.ptr_ = pvCallbackContext;
    if ( pvCallbackContext )
      _InterlockedIncrement(&pvCallbackContext->refcount_);
    dwLauncherVisibilityEventsCallingContext = pvCallbackContext->_dwLauncherVisibilityEventsCallingContext;
    options.fLauncherVisible = v8;
    Windows::Internal::ComTaskPool::QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___(
      (Windows::Internal::TaskApartment)v7,
      a2,
      dwLauncherVisibilityEventsCallingContext,
      &options);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&options.spThis);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&spThis);
  return 0LL;
}
