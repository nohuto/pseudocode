/*
 * XREFs of sub_1801DCC68 @ 0x1801DCC68
 * Callers:
 *     sub_18011EF84 @ 0x18011EF84 (sub_18011EF84.c)
 *     sub_18011F0FC @ 0x18011F0FC (sub_18011F0FC.c)
 *     sub_18011F280 @ 0x18011F280 (sub_18011F280.c)
 *     sub_1801DC378 @ 0x1801DC378 (sub_1801DC378.c)
 *     sub_1801DC538 @ 0x1801DC538 (sub_1801DC538.c)
 * Callees:
 *     WindowsCreateStringReference @ 0x18011331F (WindowsCreateStringReference.c)
 */

HSTRING *__fastcall sub_1801DCC68(HSTRING *string, __int64 a2)
{
  if ( WindowsCreateStringReference(*(PCWSTR *)a2, *(_DWORD *)(a2 + 8), (HSTRING_HEADER *)(string + 1), string) )
  {
    _o_terminate();
    __debugbreak();
  }
  return string;
}
