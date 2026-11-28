/*
 * XREFs of ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x180387BD0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18038BCE8 (-GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        Windows::Storage::Streams::IRandomAccessStreamReference **ppAppLogo)
{
  unsigned int AppLogoFromAppId; // eax
  unsigned int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveSquare30x30Logo_Start,
      (const _GUID *)ppAppLogo);
  AppLogoFromAppId = GenerateAppLogoFromAppId(pszAppId, ppAppLogo);
  v6 = AppLogoFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveSquare30x30Logo_Stop,
      (const _GUID *)AppLogoFromAppId);
  return v6;
}
