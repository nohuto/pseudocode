/*
 * XREFs of ?GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UEAAJPEBGPEAUColor@UI@Windows@@@Z @ 0x180386CE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z @ 0x18038AC5C (-GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoBackgroundColorFromAppId(
        CSharePlatformHost *this,
        const WCHAR *a2,
        struct Windows::UI::Color *a3)
{
  unsigned int AppLogoBackgroundColorFromAppId; // eax
  unsigned int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingManager_RetrieveLogoBackgroundColor_Start,
      (__int64)a3);
  AppLogoBackgroundColorFromAppId = GenerateAppLogoBackgroundColorFromAppId(a2, a3);
  v6 = AppLogoBackgroundColorFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingManager_RetrieveLogoBackgroundColor_Stop,
      AppLogoBackgroundColorFromAppId);
  return v6;
}
