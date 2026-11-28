/*
 * XREFs of ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x1803A1794
 * Callers:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x18039E914 (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
        AvailableMiracastDeviceEnumerator *this,
        IAvailableMiracastDeviceEnumeratorListener *pListener)
{
  IImmersiveWindowManager *ptr; // rax
  Microsoft::WRL::ComPtr<IDeviceElementSource> *p_spDeviceEnumerationSource; // rsi
  HRESULT Instance; // edi
  IDeviceElementSource *v7; // rcx
  _PresentationOptions presentationOptions; // [rsp+30h] [rbp-248h] BYREF
  _EnumerationConstraints constraints; // [rsp+50h] [rbp-228h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v11; // [rsp+280h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
  }
  ptr = (IImmersiveWindowManager *)this->_spListener.ptr_;
  if ( ptr != (IImmersiveWindowManager *)pListener )
  {
    if ( pListener )
    {
      pListener->AddRef(pListener);
      ptr = (IImmersiveWindowManager *)this->_spListener.ptr_;
    }
    v11.ptr_ = ptr;
    this->_spListener.ptr_ = pListener;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  p_spDeviceEnumerationSource = &this->_spDeviceEnumerationSource;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDeviceEnumerationSource);
  Instance = CoCreateInstance(
               &GUID_022ba4be_26c9_495b_8829_1cdd5946720c,
               0LL,
               1u,
               &GUID_b9b4a649_f323_4214_afff_2db147d15ae1,
               (LPVOID *)&this->_spDeviceEnumerationSource.ptr_);
  if ( Instance < 0 )
    goto LABEL_12;
  v7 = p_spDeviceEnumerationSource->ptr_;
  presentationOptions.nAutomationIdIndexBase = 0;
  presentationOptions.pszInitialSelection = 0LL;
  constraints.type = DDIT_Interface;
  *(_QWORD *)&constraints.deviceClass.Data1 = 7LL;
  presentationOptions.flags = DES_PF_INCLUDE_OFFLINE_DEVICES;
  Instance = v7->Initialize(v7, &constraints, &presentationOptions);
  if ( Instance < 0
    || (Instance = p_spDeviceEnumerationSource->ptr_->AddSink(
                     p_spDeviceEnumerationSource->ptr_,
                     &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDeviceElementSourceSink,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase>,
                     &this->_dwEnumerationSinkToken),
        this->_fRegisteredAsEnumerationSourceSink = Instance >= 0,
        Instance < 0) )
  {
LABEL_12:
    this->Shutdown(this);
  }
  return (unsigned int)Instance;
}
