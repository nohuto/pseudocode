/*
 * XREFs of ?CreateInstance@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@SAJPEAVCTextServicesData@@PEAUSpellCheckerOptionItem@@PEAPEAV123@@Z @ 0x18011045C
 * Callers:
 *     ?GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1801124C0 (-GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010EA34 (--0CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::CreateInstance(
        struct CTextServicesData *a1,
        struct SpellCheckerOptionItem *a2,
        struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting **a3)
{
  SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *v5; // rbx
  SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *v7; // rax
  SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *v8; // rsi
  struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *v9; // r14
  int v10; // ecx
  SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *v12; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v12 = 0LL;
  v7 = (SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *)operator new(
                                                                          0xE8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  v9 = 0LL;
  if ( v7 )
  {
    v5 = SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::CLanguageSpellCheckerOptionSetting(v7);
    v12 = v5;
    v8 = v5;
    v9 = v5;
  }
  if ( v8 )
  {
    *((_QWORD *)v5 + 26) = a1;
    v10 = 3;
    *((_QWORD *)v5 + 27) = a2;
    if ( *((_QWORD *)a2 + 13) != 1LL )
      v10 = 6;
    v12 = 0LL;
    *((_DWORD *)v5 + 56) = v10;
    *a3 = v9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v8 == 0LL ? 0x8007000E : 0;
}
