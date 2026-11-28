/*
 * XREFs of __tailMerge_bcp47langs_dll @ 0x18001A724
 * Callers:
 *     __imp_load_Bcp47FromLcid @ 0x18001A718 (__imp_load_Bcp47FromLcid.c)
 *     __imp_load_Bcp47GetNlsForm @ 0x18001A79D (__imp_load_Bcp47GetNlsForm.c)
 *     __imp_load_Bcp47Normalize @ 0x18001A7A9 (__imp_load_Bcp47Normalize.c)
 *     __imp_load_Bcp47GetMuiForm @ 0x18001A7C0 (__imp_load_Bcp47GetMuiForm.c)
 *     __imp_load_GetHttpAcceptLanguageOptOut @ 0x18001A7CC (__imp_load_GetHttpAcceptLanguageOptOut.c)
 *     __imp_load_ClearHttpAcceptLanguageOptOut @ 0x18001A7D8 (__imp_load_ClearHttpAcceptLanguageOptOut.c)
 *     __imp_load_SetHttpAcceptLanguageOptOut @ 0x18001A7E4 (__imp_load_SetHttpAcceptLanguageOptOut.c)
 *     __imp_load_Bcp47GetIsoLanguageCode @ 0x18001A7F0 (__imp_load_Bcp47GetIsoLanguageCode.c)
 *     __imp_load_GetUserLanguagesForUser @ 0x18001A7FC (__imp_load_GetUserLanguagesForUser.c)
 *     __imp_load_Bcp47GetDistance @ 0x18001A808 (__imp_load_Bcp47GetDistance.c)
 *     __imp_load_Bcp47GetIsoScriptCode @ 0x18001A820 (__imp_load_Bcp47GetIsoScriptCode.c)
 *     __imp_load_RemoveUserLanguageInputMethods @ 0x18001CE43 (__imp_load_RemoveUserLanguageInputMethods.c)
 *     __imp_load_GetUserLanguages @ 0x18001CE4F (__imp_load_GetUserLanguages.c)
 *     __imp_load_GetUserLanguageInputMethods @ 0x18001CE5B (__imp_load_GetUserLanguageInputMethods.c)
 *     __imp_load_SetInputMethodOverride @ 0x18001CE67 (__imp_load_SetInputMethodOverride.c)
 *     __imp_load_SetUserDisplayLanguageOverride @ 0x18001CE73 (__imp_load_SetUserDisplayLanguageOverride.c)
 *     __imp_load_ClearUserDisplayLanguageOverride @ 0x18001CE7F (__imp_load_ClearUserDisplayLanguageOverride.c)
 *     __imp_load_GetPendingUserDisplayLanguage @ 0x18001CE8B (__imp_load_GetPendingUserDisplayLanguage.c)
 *     __imp_load_GetUserDisplayLanguageOverride @ 0x18001CE97 (__imp_load_GetUserDisplayLanguageOverride.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180013070 (__delayLoadHelper2.c)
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
