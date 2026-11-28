/*
 * XREFs of ??$?0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z @ 0x180150704
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180165B80 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[73])
{
  if ( WindowsCreateStringReference(
         L"Only HTTP, HTTPS, and MS-WINDOWS-STORE URIs may be used as fallback URI.",
         0x48u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
