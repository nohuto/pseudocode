/*
 * XREFs of ??$?0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z @ 0x18014F914
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180166630 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *this,
        const wchar_t (*a2)[73])
{
  if ( WindowsCreateStringReference(
         L"Only HTTP, HTTPS, and MS-WINDOWS-STORE URIs may be used as fallback URI.",
         0x48u,
         &this->_header,
         &this->_hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
}
