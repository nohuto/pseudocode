/*
 * XREFs of ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1801FB270
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004DCC0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x1801FAEA4 (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 */

__int64 __fastcall CAddALanguageData::GetAvailableLanguageItem(
        CAddALanguageData *this,
        int a2,
        struct LANGITEMTYPE *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  int LanguageProperties; // ebx
  __int64 v8; // rdx
  size_t *v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 32LL * a2;
  v6 = v5 + *((_QWORD *)this + 8);
  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
    v6 = *(_QWORD *)v6;
  LanguageProperties = GetLanguageProperties((const WCHAR *)v6, a3);
  if ( LanguageProperties < 0 )
  {
    v8 = 38LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
      (const char *)(unsigned int)LanguageProperties);
    return (unsigned int)LanguageProperties;
  }
  v10 = (size_t *)(v5 + *((_QWORD *)this + 8));
  if ( v10[3] >= 8 )
    v10 = (size_t *)*v10;
  LanguageProperties = StringCchCopyW((unsigned __int16 *)a3 + 2072, 0x56uLL, v10);
  if ( LanguageProperties < 0 )
  {
    v8 = 41LL;
    goto LABEL_5;
  }
  return 0LL;
}
