/*
 * XREFs of ?SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180159B6C (-_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ.c)
 *     ?SetCloudSuggestionMode@ImeCloudSuggestion@@YAJW4CloudSuggestionMode@1@@Z @ 0x18022BAB0 (-SetCloudSuggestionMode@ImeCloudSuggestion@@YAJW4CloudSuggestionMode@1@@Z.c)
 *     ?SetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YAJ_N@Z @ 0x18022BC10 (-SetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::SetValue(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this,
        char a2)
{
  __int64 v2; // rsi
  int IMESettingsInstance; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 31);
  if ( *(_QWORD *)(v2 + 24)
    || (IMESettingsInstance = CJapaneseIMEData::_CreateIMESettingsInstance(*((CJapaneseIMEData **)this + 31)),
        v5 = IMESettingsInstance,
        IMESettingsInstance >= 0) )
  {
    if ( a2 != *(_BYTE *)(v2 + 19) )
    {
      LOBYTE(this) = a2;
      if ( (int)ImeCloudSuggestion::SetCloudSuggestionRegistryEnabled(this, a2) >= 0 && a2 )
        ImeCloudSuggestion::SetCloudSuggestionMode(0LL);
      *(_BYTE *)(v2 + 19) = a2;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1551LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)IMESettingsInstance);
  }
  return v5;
}
