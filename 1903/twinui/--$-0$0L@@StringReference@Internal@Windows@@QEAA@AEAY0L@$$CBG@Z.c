/*
 * XREFs of ??$?0$0L@@StringReference@Internal@Windows@@QEAA@AEAY0L@$$CBG@Z @ 0x1800BD670
 * Callers:
 *     ?_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1800BD6C8 (-_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *this,
        const wchar_t (*a2)[11])
{
  if ( WindowsCreateStringReference(L"bannerOnly", 0xAu, &this->_header, &this->_hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
}
