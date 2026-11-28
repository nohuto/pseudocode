/*
 * XREFs of ??1?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAA@XZ @ 0x180275DCC
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$9 @ 0x1800DF6E8 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$9.c)
 *     _CInputDialExperienceManager::EnsureWinRTStatics_::_1_::dtor$2 @ 0x180277884 (_CInputDialExperienceManager--EnsureWinRTStatics_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<CJsonSerializerHelper>::~unique_ptr<CJsonSerializerHelper>(__int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    operator delete(v1);
  }
}
