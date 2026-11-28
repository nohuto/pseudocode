/*
 * XREFs of ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18040BAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804039D8 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x1804096C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___.c)
 */

__int64 __fastcall CPrivacyUIController::s_CameraStreamStateChangeCallback(
        _WNF_STATE_NAME __formal,
        unsigned int a2,
        _WNF_TYPE_ID *a3,
        CPrivacyUIController *pCallbackContext,
        void *pBuffer,
        unsigned __int64 cbLength)
{
  unsigned int v7; // ebp
  unsigned __int8 *v8; // rsi
  Windows::Internal::TaskOptions v9; // edx
  Windows::Internal::TaskApartment v10; // ecx
  unsigned int dwCameraEventsCallingContext; // r8d
  int v12; // ebx
  Microsoft::WRL::ComPtr<CPrivacyUIController> spThis; // [rsp+20h] [rbp-28h] BYREF
  CPrivacyUIController::s_CameraStreamStateChangeCallback::__l5::<lambda_e1571c455a7c0416b15eb8bb80d87d1a> options; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int8 *pLocalBuffer; // [rsp+68h] [rbp+20h] BYREF

  spThis.ptr_ = pCallbackContext;
  if ( pCallbackContext )
    _InterlockedIncrement(&pCallbackContext->refcount_);
  v7 = cbLength;
  if ( (int)CTCoAllocPolicy::Alloc(*(void **)&__formal, 1, (unsigned int)cbLength, (void **)&pLocalBuffer) >= 0 )
  {
    v8 = pLocalBuffer;
    memcpy_0(pLocalBuffer, pBuffer, v7);
    options.spThis.ptr_ = pCallbackContext;
    if ( pCallbackContext )
    {
      _InterlockedIncrement(&pCallbackContext->refcount_);
      v8 = pLocalBuffer;
    }
    dwCameraEventsCallingContext = pCallbackContext->_dwCameraEventsCallingContext;
    options.pLocalBuffer = v8;
    options.cbLength = v7;
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___(
            v10,
            v9,
            dwCameraEventsCallingContext,
            &options);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&options.spThis);
    if ( v12 < 0 )
      CoTaskMemFree(v8);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&spThis);
  return 0LL;
}
