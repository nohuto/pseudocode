/*
 * XREFs of ??_G?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@QEAAPEAXI@Z @ 0x18023E894
 * Callers:
 *     ??0StringFeedbackItem@Feedback@Internal@Windows@@QEAA@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@W4ResourceMapperDataPolicy@0123@@Z @ 0x18023E004 (--0StringFeedbackItem@Feedback@Internal@Windows@@QEAA@AEBV-$shared_ptr@$$CBVIUIProcessSnapshot@@.c)
 *     ??1?$lazy@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@@QEAA@XZ @ 0x18023E4B8 (--1-$lazy@V-$ComPtr@U-$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collecti.c)
 *     ??_GStringFeedbackItem@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x18023E910 (--_GStringFeedbackItem@Feedback@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018ADDC (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

__int64 __fastcall details::lazy_state<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *>>>::`scalar deleting destructor'(
        __int64 a1,
        BOOL a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  BOOL v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  if ( InitOnceBeginInitialize((LPINIT_ONCE)a1, 1u, &v6, 0LL) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 40));
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    a1 + 8,
    v3);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    a1 + 8,
    v4);
  operator delete((void *)a1);
  return a1;
}
