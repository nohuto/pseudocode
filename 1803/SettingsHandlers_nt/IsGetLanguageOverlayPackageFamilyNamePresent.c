/*
 * XREFs of IsGetLanguageOverlayPackageFamilyNamePresent @ 0x18001CD64
 * Callers:
 *     ?_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180054640 (-_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@.c)
 *     ?GetPackageFamilyNameFromBcp47@CLanguageExperiencePackUninstaller@@MEBAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180054EB0 (-GetPackageFamilyNameFromBcp47@CLanguageExperiencePackUninstaller@@MEBAJPEBGAEAVHString@Wrappers.c)
 *     ?SearchForLanguagePackWorker@CLanguageExperiencePackData@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1800585F0 (-SearchForLanguagePackWorker@CLanguageExperiencePackData@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18001CAE0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetLanguageOverlayPackageFamilyNamePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804630B0 == 1 )
    return 1;
  if ( dword_1804630B0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"VX", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1804630B0 = 2 - (v1 != 0);
  return result;
}
