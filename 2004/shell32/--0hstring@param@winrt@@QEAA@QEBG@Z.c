/*
 * XREFs of ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x1801DBD04
 * Callers:
 *     _lambda_f07d1bf709dcacf93529e0698a9ce410_::operator() @ 0x18011F544 (_lambda_f07d1bf709dcacf93529e0698a9ce410_--operator().c)
 * Callees:
 *     WINRT_WindowsCreateStringReference @ 0x18011344F (WINRT_WindowsCreateStringReference.c)
 */

HSTRING *__fastcall winrt::param::hstring::hstring(HSTRING *string, PCWSTR sourceString)
{
  __int64 v3; // rdx

  v3 = -1LL;
  do
    ++v3;
  while ( sourceString[v3] );
  WINRT_WindowsCreateStringReference(sourceString, v3, (HSTRING_HEADER *)(string + 1), string);
  return string;
}
