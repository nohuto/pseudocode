/*
 * XREFs of ?GenerateAppNameFromAppId@CSharePlatformHost@@UEAAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x180387C40
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x18038BEBC (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppNameFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        const _GUID *preferredNameType,
        wchar_t **ppszTitle)
{
  AppNameType v5; // edi
  unsigned int AppNameFromAppId; // eax
  unsigned int v8; // ebx

  v5 = (int)preferredNameType;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &SharingManager_RetrieveSourceAppName_Start, preferredNameType);
  AppNameFromAppId = GenerateAppNameFromAppId(pszAppId, v5, ppszTitle);
  v8 = AppNameFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveSourceAppName_Stop,
      (const _GUID *)AppNameFromAppId);
  return v8;
}
