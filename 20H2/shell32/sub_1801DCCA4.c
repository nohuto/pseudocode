/*
 * XREFs of sub_1801DCCA4 @ 0x1801DCCA4
 * Callers:
 *     sub_18011FA7C @ 0x18011FA7C (sub_18011FA7C.c)
 * Callees:
 *     WindowsCreateStringReference @ 0x18011331F (WindowsCreateStringReference.c)
 */

HSTRING *__fastcall sub_1801DCCA4(HSTRING *string, PCWSTR sourceString)
{
  __int64 v3; // rdx

  v3 = -1LL;
  do
    ++v3;
  while ( sourceString[v3] );
  WindowsCreateStringReference(sourceString, v3, (HSTRING_HEADER *)(string + 1), string);
  return string;
}
