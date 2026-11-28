/*
 * XREFs of sub_18029BE80 @ 0x18029BE80
 * Callers:
 *     sub_1802A2FD0 @ 0x1802A2FD0 (sub_1802A2FD0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_18029BE80(HSTRING *string)
{
  if ( WindowsCreateStringReference(L"The string is too long.", 0x17u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
