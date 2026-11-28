/*
 * XREFs of sub_18029BF30 @ 0x18029BF30
 * Callers:
 *     sub_1802A0148 @ 0x1802A0148 (sub_1802A0148.c)
 *     sub_1803E2D74 @ 0x1803E2D74 (sub_1803E2D74.c)
 *     sub_1803E375C @ 0x1803E375C (sub_1803E375C.c)
 *     sub_1803E4524 @ 0x1803E4524 (sub_1803E4524.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_18029BF30(HSTRING *string)
{
  if ( WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
