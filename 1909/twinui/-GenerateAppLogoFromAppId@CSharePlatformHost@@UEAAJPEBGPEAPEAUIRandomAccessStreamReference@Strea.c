/*
 * XREFs of ?GenerateAppLogoFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x180386D50
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18038AD18 (-GenerateAppLogoFromAppId@@YAJPEBGPEAPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLogoFromAppId(
        CSharePlatformHost *this,
        const WCHAR *a2,
        struct Windows::Storage::Streams::IRandomAccessStreamReference **a3)
{
  unsigned int AppLogoFromAppId; // eax
  unsigned int v6; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingManager_RetrieveSquare30x30Logo_Start,
      (__int64)a3);
  AppLogoFromAppId = GenerateAppLogoFromAppId(a2, a3);
  v6 = AppLogoFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingManager_RetrieveSquare30x30Logo_Stop,
      AppLogoFromAppId);
  return v6;
}
