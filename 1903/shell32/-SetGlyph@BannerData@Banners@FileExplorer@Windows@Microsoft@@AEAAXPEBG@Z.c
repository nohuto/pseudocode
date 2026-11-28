/*
 * XREFs of ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEBG@Z @ 0x1805564F4
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x18055451C (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2)
{
  int v3; // eax

  v3 = wcstol(a2, 0LL, 16);
  if ( (unsigned int)(v3 - 59136) > 0xF24 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  else
    *((_WORD *)this + 2) = v3;
}
