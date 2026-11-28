/*
 * XREFs of ?Shutdown@AvailableMiracastDeviceEnumerator@@UEAAXXZ @ 0x1803A18F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAXXZ @ 0x18039FDB0 (-RemoveAll@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PP.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::Shutdown(AvailableMiracastDeviceEnumerator *this)
{
  IDeviceElementSource *ptr; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  IMiracastDeviceChallenge *v5; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
  }
  ptr = this->_spDeviceEnumerationSource.ptr_;
  if ( ptr )
  {
    if ( this->_fRegisteredAsEnumerationSourceSink )
    {
      ptr->RemoveSink(ptr, this->_dwEnumerationSinkToken);
      ptr = this->_spDeviceEnumerationSource.ptr_;
      this->_fRegisteredAsEnumerationSourceSink = 0;
    }
    ptr->Detach(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDeviceEnumerationSource);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
    }
  }
  v3 = 0LL;
  if ( this->_enumeratedMiracastDevices._celem )
  {
    v4 = 0LL;
    do
    {
      v5 = this->_enumeratedMiracastDevices._parray[v4].spDeviceChallenge.ptr_;
      if ( v5 )
        v5->Shutdown(v5);
      ++v3;
      ++v4;
    }
    while ( v3 < this->_enumeratedMiracastDevices._celem );
  }
  CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAll(&this->_enumeratedMiracastDevices);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, WPP_8ae32d8f17933a30fb33252ced6b24fd_Traceguids);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spListener);
}
