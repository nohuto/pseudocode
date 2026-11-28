/*
 * XREFs of ??0StringReference@Internal@Windows@@QAE@PBGI@Z @ 0x69B1B6FA
 * Callers:
 *     ?_SetTextNodes@COperationStatusService@@AAEJPAPBGIPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x69B2AA4A (-_SetTextNodes@COperationStatusService@@AAEJPAPBGIPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        PCWSTR sourceString,
        UINT32 length)
{
  if ( WindowsCreateStringReference(sourceString, length, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
