/*
 * XREFs of ??$MakeAndInitialize@VCKeyboardOptionSettingsDB@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardOptionSettingsDB@DataModel@SystemSettings@@@Z @ 0x18003AB08
 * Callers:
 *     ?CreateInstance@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18003B11C (-CreateInstance@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180018364 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FB4F4 (--0-$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardOptionSettingsDB,SystemSettings::DataModel::CKeyboardOptionSettingsDB,>(
        _QWORD *a1)
{
  unsigned int v2; // edi
  void *v3; // rax
  _QWORD *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x7B8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v3;
  v4 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>(v3);
    v7 = v4;
    *v4 = &SystemSettings::DataModel::CKeyboardOptionSettingsDB::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
    v4[1] = &SystemSettings::DataModel::CKeyboardOptionSettingsDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v6 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    *a1 = v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v6);
  return v2;
}
