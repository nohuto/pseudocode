/*
 * XREFs of ??0hstring@param@winrt@@QAE@QBG@Z @ 0x69983BA2
 * Callers:
 *     ?PopulateHostShellExecuteRequest@@YG?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABU_SHELLEXECUTEINFOW@@@Z @ 0x699846E7 (-PopulateHostShellExecuteRequest@@YG-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AB.c)
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 * Callees:
 *     _WINRT_WindowsCreateStringReference@16 @ 0x6997D1FA (_WINRT_WindowsCreateStringReference@16.c)
 */

HSTRING *__thiscall winrt::param::hstring::hstring(HSTRING *string, PCWSTR sourceString)
{
  WINRT_WindowsCreateStringReference(sourceString, wcslen(sourceString), (HSTRING_HEADER *)(string + 1), string);
  return string;
}
