/*
 * XREFs of ??1?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAA@XZ @ 0x180276FEC
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$9 @ 0x1800D98BD (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$9.c)
 *     _CInputDialExperienceManager::EnsureWinRTStatics_::_1_::dtor$2 @ 0x180278AA4 (_CInputDialExperienceManager--EnsureWinRTStatics_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<CJsonSerializerHelper>::~unique_ptr<CJsonSerializerHelper>(
        std::unique_ptr<CJsonSerializerHelper> *this)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *Myptr; // rbx

  Myptr = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this->_Myptr;
  if ( this->_Myptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(Myptr + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(Myptr);
    operator delete(Myptr);
  }
}
