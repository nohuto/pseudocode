/*
 * XREFs of ?CreateInstance@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@SAJPEAVCLanguageAddProfileDialogSetting@23@PEAPEAV123@@Z @ 0x1800410F0
 * Callers:
 *     ?GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042170 (-GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageChooseDifferentSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FA80 (--0CLanguageChooseDifferentSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageChooseDifferentSetting::CreateInstance(
        struct SystemSettings::DataModel::CLanguageAddProfileDialogSetting *a1,
        struct SystemSettings::DataModel::CLanguageChooseDifferentSetting **a2)
{
  unsigned int v2; // edi
  SystemSettings::DataModel::CLanguageChooseDifferentSetting *v5; // rbx
  SystemSettings::DataModel::CLanguageChooseDifferentSetting *v6; // rax
  struct SystemSettings::DataModel::CLanguageChooseDifferentSetting *v7; // rsi
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::DataModel::CLanguageChooseDifferentSetting *v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v5 = 0LL;
  v11 = 0LL;
  v6 = (SystemSettings::DataModel::CLanguageChooseDifferentSetting *)operator new(
                                                                       0xE0uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CLanguageChooseDifferentSetting::CLanguageChooseDifferentSetting(v6);
    v11 = v5;
    v7 = v5;
  }
  if ( v7 )
  {
    *((_QWORD *)v5 + 27) = a1;
    *a2 = v7;
    v11 = 0LL;
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x878,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
      (const char *)0x8007000ELL,
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v2;
}
