/*
 * XREFs of GetTempPath2A @ 0x180091B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __cdecl GetTempPath2A(DWORD BufferLength, LPSTR Buffer)
{
  return GetTempPathFamilyUnicodeToAnsiHelper(BufferLength, Buffer, 1LL);
}
