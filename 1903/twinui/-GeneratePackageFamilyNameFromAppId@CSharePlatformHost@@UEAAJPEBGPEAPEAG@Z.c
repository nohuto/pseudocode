/*
 * XREFs of ?GeneratePackageFamilyNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x180387D60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18038BF6C (-GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GeneratePackageFamilyNameFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        wchar_t **ppszAppPackageFamilyName)
{
  unsigned int PackageFamilyNameFromAppId; // eax
  unsigned int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrievePackageFamilyName_Start,
      (const _GUID *)ppszAppPackageFamilyName);
  PackageFamilyNameFromAppId = GeneratePackageFamilyNameFromAppId(pszAppId, ppszAppPackageFamilyName);
  v6 = PackageFamilyNameFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrievePackageFamilyName_Stop,
      (const _GUID *)PackageFamilyNameFromAppId);
  return v6;
}
