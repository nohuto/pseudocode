/*
 * XREFs of __tailMerge_bcp47langs_dll @ 0x18001B837
 * Callers:
 *     __imp_load_Bcp47FromLcid @ 0x18001B82B (__imp_load_Bcp47FromLcid.c)
 *     __imp_load_Bcp47GetNlsForm @ 0x18001B8B6 (__imp_load_Bcp47GetNlsForm.c)
 *     __imp_load_GetHttpAcceptLanguageOptOut @ 0x18001B8C8 (__imp_load_GetHttpAcceptLanguageOptOut.c)
 *     __imp_load_ClearHttpAcceptLanguageOptOut @ 0x18001B8DA (__imp_load_ClearHttpAcceptLanguageOptOut.c)
 *     __imp_load_SetHttpAcceptLanguageOptOut @ 0x18001B8EC (__imp_load_SetHttpAcceptLanguageOptOut.c)
 *     __imp_load_Bcp47GetIsoLanguageCode @ 0x18001B900 (__imp_load_Bcp47GetIsoLanguageCode.c)
 *     __imp_load_LcidFromBcp47 @ 0x18001B912 (__imp_load_LcidFromBcp47.c)
 *     __imp_load_Bcp47GetIsoScriptCode @ 0x18001B930 (__imp_load_Bcp47GetIsoScriptCode.c)
 *     __imp_load_RemoveUserLanguageInputMethods @ 0x18001E279 (__imp_load_RemoveUserLanguageInputMethods.c)
 *     __imp_load_Bcp47GetDistance @ 0x18001E28B (__imp_load_Bcp47GetDistance.c)
 *     __imp_load_GetUserLanguages @ 0x18001E29D (__imp_load_GetUserLanguages.c)
 *     __imp_load_GetUserLanguageInputMethods @ 0x18001E2AF (__imp_load_GetUserLanguageInputMethods.c)
 *     __imp_load_SetInputMethodOverride @ 0x18001E2C1 (__imp_load_SetInputMethodOverride.c)
 *     __imp_load_Bcp47GetMuiForm @ 0x18001E2E0 (__imp_load_Bcp47GetMuiForm.c)
 *     __imp_load_AppendUserLanguageInputMethods @ 0x18001E2F2 (__imp_load_AppendUserLanguageInputMethods.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800134B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_bcp47langs_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_Bcp47Langs_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
