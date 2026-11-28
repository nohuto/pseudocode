/*
 * XREFs of sub_18029BF88 @ 0x18029BF88
 * Callers:
 *     sub_1802A2FD0 @ 0x1802A2FD0 (sub_1802A2FD0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_18029BF88(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"The string contains an embedded null which is not allowed.",
         0x3Au,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
