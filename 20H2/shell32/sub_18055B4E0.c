/*
 * XREFs of sub_18055B4E0 @ 0x18055B4E0
 * Callers:
 *     sub_18055C650 @ 0x18055C650 (sub_18055C650.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_18055B4E0(HSTRING *string)
{
  if ( WindowsCreateStringReference(L"Windows.Launch", 0xEu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
