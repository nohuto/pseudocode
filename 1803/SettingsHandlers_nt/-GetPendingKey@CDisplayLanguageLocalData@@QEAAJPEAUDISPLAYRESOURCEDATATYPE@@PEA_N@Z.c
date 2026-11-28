/*
 * XREFs of ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x180229070
 * Callers:
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ @ 0x1800456CC (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?SetDisplayLanguage@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAXPEBG@Z @ 0x180045840 (-SetDisplayLanguage@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAXPEBG@Z.c)
 *     ?_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801719C0 (-_CheckForPendingLanguages@CLanguageDescriptionLogic@@AEAAJPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171CD0 (-_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z @ 0x180228F84 (-GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayLanguageLocalData::GetPendingKey(
        CDisplayLanguageLocalData *this,
        struct DISPLAYRESOURCEDATATYPE *a2,
        bool *a3)
{
  unsigned __int16 *v5; // rdi
  int PendingUserDisplayLanguage; // ebx
  const WCHAR *StringRawBuffer; // rax
  int v9; // [rsp+68h] [rbp+10h] BYREF
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  string = 0LL;
  *a3 = 0;
  v5 = (unsigned __int16 *)((char *)a2 + 512);
  *((_WORD *)a2 + 256) = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  PendingUserDisplayLanguage = GetPendingUserDisplayLanguage(&string);
  if ( PendingUserDisplayLanguage >= 0 && !WindowsIsStringEmpty(string) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    PendingUserDisplayLanguage = GetLangDBStringProperty(Bcp47GetMuiForm, StringRawBuffer, 86, v5);
    if ( PendingUserDisplayLanguage >= 0 )
    {
      v9 = 0;
      PendingUserDisplayLanguage = CDisplayLanguageLocalData::GetCurrentDisplayLanguage(this, &v9);
      if ( PendingUserDisplayLanguage >= 0 )
        *a3 = CompareStringOrdinal((LPCWCH)v5, -1, (LPCWCH)(*(_QWORD *)this + 694LL * v9 + 512), -1, 1) != 2;
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)PendingUserDisplayLanguage;
}
