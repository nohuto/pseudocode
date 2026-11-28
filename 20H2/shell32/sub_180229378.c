/*
 * XREFs of sub_180229378 @ 0x180229378
 * Callers:
 *     sub_180524E7C @ 0x180524E7C (sub_180524E7C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180229378(BSTR bstrString)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  SysFreeString(bstrString);
  SetLastError(LastError);
}
