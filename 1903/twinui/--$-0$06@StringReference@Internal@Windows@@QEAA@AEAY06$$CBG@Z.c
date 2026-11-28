/*
 * XREFs of ??$?0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z @ 0x180304F28
 * Callers:
 *     ?_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1800BD6C8 (-_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?AddAudioElement@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@@Z @ 0x1803052E0 (-AddAudioElement@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ?SetLaunchArguments@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@@Z @ 0x180305950 (-SetLaunchArguments@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING_.c)
 *     ?SetLongDuration@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180305A70 (-SetLongDuration@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *this,
        const wchar_t (*stringRef)[7])
{
  if ( WindowsCreateStringReference((PCWSTR)stringRef, 6u, &this->_header, &this->_hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
}
