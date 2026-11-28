/*
 * XREFs of ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180169600
 * Callers:
 *     ?SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C7F0 (-SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x1801673A0 (-SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18016BED4 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CJapaneseIMEData::_CreateIMESettingsInstance(LPVOID *this)
{
  return CoCreateInstance(&CLSID_CImeSettingsJpn, 0LL, 1u, &GUID_92330f18_dc75_4932_bc91_5e992bb02809, this + 3);
}
