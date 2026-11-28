/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180120D88
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127060 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180126FD8 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x180127024 (-IsRunningWdagContainer@@YA_NXZ.c)
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180127CC0 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     McTemplateU0zqj @ 0x180128BCC (McTemplateU0zqj.c)
 *     McTemplateU0zqjq @ 0x180128C80 (McTemplateU0zqjq.c)
 */

HRESULT __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        const wchar_t *pszAppId,
        ACTIVATIONERROR_DISMISS_METHOD *pDismissMethod)
{
  const wchar_t *FileNameW; // rax
  HRESULT result; // eax
  const _EVENT_DESCRIPTOR *v8; // rdx
  const ACTIVATIONERROR *pError; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> ppv; // [rsp+48h] [rbp+10h] BYREF

  *pDismissMethod = AEDM_UNKNOWN;
  if ( pszAppId )
  {
    if ( IsCodeIntegrityError(this->_pError->hr) )
    {
      if ( IsRunningWdagContainer() )
        FileNameW = PathFindFileNameW(pszAppId);
      else
        FileNameW = pszAppId;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        &this->_spszAppName,
        FileNameW,
        0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppName);
      ppv.ptr_ = 0LL;
      this->_spszAppName._cchStringData = -1LL;
      this->_spszAppName._cchStringDataCapacity = -1LL;
      this->_spszAppName._pszStringData = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
      if ( SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4100u,
             pszAppId,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&ppv.ptr_) >= 0 )
        ppv.ptr_->__vftable[1].QueryInterface(ppv.ptr_, 0LL, (void **)&this->_spszAppName);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
    }
  }
  result = CActivationErrorPopup::_CreateAndFillPopup(this);
  if ( result >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0zqj(
        (_MCGEN_TRACE_CONTEXT *)this->_pError,
        v8,
        pszAppId,
        this->_pError->hr,
        &this->_pError->guidPopupId);
    StartMessagePump();
    *pDismissMethod = this->_dismissMethod;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0zqjq(
        (_MCGEN_TRACE_CONTEXT *)&this->_pError->guidPopupId,
        (const _EVENT_DESCRIPTOR *)this->_pError,
        pszAppId,
        this->_pError->hr,
        &this->_pError->guidPopupId,
        this->_dismissMethod);
    pError = this->_pError;
    result = pError->hrAction;
    if ( !result || this->_dismissMethod != AEDM_ACTION )
    {
      result = pError->hrSecondaryButton;
      if ( !result || this->_dismissMethod != AEDM_SECONDARYBUTTON )
        return 2556505;
    }
  }
  return result;
}
