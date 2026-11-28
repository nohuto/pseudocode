/*
 * XREFs of ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x1800F7D90
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180039928 (-EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18015E65C (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
CSupportedInputMethodsData *__fastcall CSupportedInputMethodsData::CSupportedInputMethodsData(
        CSupportedInputMethodsData *this,
        const unsigned __int16 *a2)
{
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_BYTE *)this + 544) = 0;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  wcscpy_s((wchar_t *)this, 0x100uLL, a2);
  return this;
}
