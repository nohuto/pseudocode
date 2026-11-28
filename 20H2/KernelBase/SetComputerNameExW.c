/*
 * XREFs of SetComputerNameExW @ 0x18012B760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPCWSTR lpBuffer)
{
  return SetComputerNameEx2W(NameType, 0, lpBuffer);
}
