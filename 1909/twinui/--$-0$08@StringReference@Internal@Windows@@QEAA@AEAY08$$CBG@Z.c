/*
 * XREFs of ??$?0$08@StringReference@Internal@Windows@@QEAA@AEAY08$$CBG@Z @ 0x180303FE0
 * Callers:
 *     ?SetLongDuration@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180304AE0 (-SetLongDuration@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[9])
{
  if ( WindowsCreateStringReference(L"duration", 8u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
