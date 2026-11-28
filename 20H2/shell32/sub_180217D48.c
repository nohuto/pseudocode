/*
 * XREFs of sub_180217D48 @ 0x180217D48
 * Callers:
 *     sub_18003F1E0 @ 0x18003F1E0 (sub_18003F1E0.c)
 *     sub_180046350 @ 0x180046350 (sub_180046350.c)
 *     sub_180217E40 @ 0x180217E40 (sub_180217E40.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180217D48(HANDLE hObject)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  CloseHandle(hObject);
  SetLastError(LastError);
}
