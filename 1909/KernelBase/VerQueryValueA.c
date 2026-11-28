/*
 * XREFs of VerQueryValueA @ 0x180081B20
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x18003AF00 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, lpSubBlock, (WCHAR **)lplpBuffer, puLen, 0);
}
