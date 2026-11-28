/*
 * XREFs of sub_1804DD2C4 @ 0x1804DD2C4
 * Callers:
 *     sub_1800B3F58 @ 0x1800B3F58 (sub_1800B3F58.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804DD2C4(HLOCAL hMem)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  LocalFree(hMem);
  SetLastError(LastError);
}
