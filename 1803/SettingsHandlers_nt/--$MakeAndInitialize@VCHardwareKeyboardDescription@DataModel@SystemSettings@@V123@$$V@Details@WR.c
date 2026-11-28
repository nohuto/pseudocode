/*
 * XREFs of ??$MakeAndInitialize@VCHardwareKeyboardDescription@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCHardwareKeyboardDescription@DataModel@SystemSettings@@@Z @ 0x18003A904
 * Callers:
 *     ?CreateInstance@CHardwareKeyboardDescription@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x18003ADE0 (-CreateInstance@CHardwareKeyboardDescription@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180018364 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CHardwareKeyboardDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x18003ABAC (--0CHardwareKeyboardDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CHardwareKeyboardDescription,SystemSettings::DataModel::CHardwareKeyboardDescription,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x868uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = SystemSettings::DataModel::CHardwareKeyboardDescription::CHardwareKeyboardDescription((SystemSettings::DataModel::CHardwareKeyboardDescription *)v3);
    v8 = v4;
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return v2;
}
