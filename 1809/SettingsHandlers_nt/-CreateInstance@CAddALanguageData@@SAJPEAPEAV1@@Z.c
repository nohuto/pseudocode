/*
 * XREFs of ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180229188
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18003C7A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D7E0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A1D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??B?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x18002CC4C (--B-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@QEAA@XZ @ 0x180039CA4 (--1-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@wistd@@@wistd@@QEAA@X.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x180229160 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 */

__int64 __fastcall CAddALanguageData::CreateInstance(struct CAddALanguageData **a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CAddALanguageData *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    std::wstring::wstring(v2);
    std::wstring::wstring(v3 + 4);
    v3[8] = 0LL;
    v3[9] = 0LL;
    v3[10] = 0LL;
    v3[11] = 0LL;
    v3[12] = 0LL;
    v3[13] = 0LL;
    *((_DWORD *)v3 + 28) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  v11 = (CAddALanguageData *)v3;
  if ( (unsigned int)Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*(&v11) == -1 )
  {
    v4 = -2147024882;
    v5 = 23LL;
    v6 = 2147942414LL;
  }
  else
  {
    v7 = CAddALanguageData::ClearFilters((CAddALanguageData *)v3);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      v4 = 0;
      *a1 = (struct CAddALanguageData *)v3;
      goto LABEL_10;
    }
    v6 = (unsigned int)v7;
    v5 = 24LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
    (const char *)v6);
LABEL_10:
  wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>::~unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>(
    &v11,
    v8);
  return v4;
}
