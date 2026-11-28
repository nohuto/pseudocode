/*
 * XREFs of ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180159B6C
 * Callers:
 *     ?SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DE90 (-SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x180157CE4 (-SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18015C128 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CJapaneseIMEData::_CreateIMESettingsInstance(LPVOID *this)
{
  return CoCreateInstance(&CLSID_CImeSettingsJpn, 0LL, 1u, &GUID_92330f18_dc75_4932_bc91_5e992bb02809, this + 3);
}
