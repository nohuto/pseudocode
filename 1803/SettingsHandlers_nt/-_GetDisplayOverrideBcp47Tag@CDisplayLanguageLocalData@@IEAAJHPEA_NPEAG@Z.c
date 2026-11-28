/*
 * XREFs of ?_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z @ 0x180229648
 * Callers:
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z @ 0x180228FB4 (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAHPEA_N@Z.c)
 *     ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x180229064 (-GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 * Callees:
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayLanguageLocalData::_GetDisplayOverrideBcp47Tag(
        CDisplayLanguageLocalData *this,
        __int64 a2,
        bool *a3,
        unsigned __int16 *a4)
{
  int UserDisplayLanguageOverride; // ebx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  string = 0LL;
  *a3 = 0;
  *a4 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  UserDisplayLanguageOverride = GetUserDisplayLanguageOverride(&string);
  if ( UserDisplayLanguageOverride >= 0 && !WindowsIsStringEmpty(string) )
  {
    *a3 = 1;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    UserDisplayLanguageOverride = GetLangDBStringProperty(Bcp47GetMuiForm, StringRawBuffer, 86, a4);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)UserDisplayLanguageOverride;
}
