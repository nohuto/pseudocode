/*
 * XREFs of sub_18029BED8 @ 0x18029BED8
 * Callers:
 *     sub_1802A2FD0 @ 0x1802A2FD0 (sub_1802A2FD0.c)
 *     sub_18030C808 @ 0x18030C808 (sub_18030C808.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_18029BED8(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
