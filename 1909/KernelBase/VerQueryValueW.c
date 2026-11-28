/*
 * XREFs of VerQueryValueW @ 0x180078070
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x18003AF00 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueW(LPCVOID pBlock, LPCWSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, (const CHAR *)lpSubBlock, (WCHAR **)lplpBuffer, puLen, 1);
}
