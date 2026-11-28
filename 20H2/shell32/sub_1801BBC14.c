/*
 * XREFs of sub_1801BBC14 @ 0x1801BBC14
 * Callers:
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801BBC14(HKEY hKey)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  RegCloseKey(hKey);
  SetLastError(LastError);
}
