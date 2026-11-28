/*
 * XREFs of sub_18029BFE0 @ 0x18029BFE0
 * Callers:
 *     sub_1802A3C20 @ 0x1802A3C20 (sub_1802A3C20.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_18029BFE0(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"Only HTTP, HTTPS, and MS-WINDOWS-STORE URIs may be used as fallback URI.",
         0x48u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
