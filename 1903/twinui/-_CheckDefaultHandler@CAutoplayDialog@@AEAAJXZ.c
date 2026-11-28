/*
 * XREFs of ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ @ 0x180176C74
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180177994 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayDialog::_CheckDefaultHandler(CAutoplayDialog *this)
{
  HRESULT Instance; // esi
  wchar_t *pszInvokeHandler; // rcx
  HRESULT v4; // eax
  Microsoft::WRL::ComPtr<IAutoplayHandler2> spDefaultHandler; // [rsp+40h] [rbp+8h] BYREF

  Instance = 0;
  pszInvokeHandler = this->_pszInvokeHandler;
  if ( pszInvokeHandler )
  {
    if ( !StrCmpW(pszInvokeHandler, L"MSPromptEachTime") )
    {
      this->_fOptions |= 8u;
      this->_fPromptEachTime = 1;
LABEL_5:
      CoTaskMemFree(this->_pszInvokeHandler);
      this->_pszInvokeHandler = 0LL;
      return (unsigned int)Instance;
    }
    if ( (this->_fOptions & 1) != 0 )
      goto LABEL_5;
    spDefaultHandler.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDefaultHandler);
    Instance = CoCreateInstance(
                 &CLSID_AutoplayHandler,
                 0LL,
                 3u,
                 &GUID_386c2144_86af_4091_8fea_a300c901d655,
                 (LPVOID *)&spDefaultHandler.ptr_);
    if ( Instance >= 0 )
    {
      v4 = spDefaultHandler.ptr_->InitializeDynamic(
             spDefaultHandler.ptr_,
             this->_pszInvokeHandler,
             this->_pszDeviceIDAlt,
             this->_dwContentType);
      Instance = v4;
      if ( v4
        && (v4 == 1
         || (Instance = spDefaultHandler.ptr_->Initialize(spDefaultHandler.ptr_, this->_pszInvokeHandler), Instance < 0)) )
      {
        CoTaskMemFree(this->_pszInvokeHandler);
        this->_pszInvokeHandler = 0LL;
      }
      else
      {
        this->_fAutoInvoke = 1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDefaultHandler);
  }
  return (unsigned int)Instance;
}
