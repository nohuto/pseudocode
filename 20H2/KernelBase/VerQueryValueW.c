/*
 * XREFs of VerQueryValueW @ 0x18007F620
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x180024B4C (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueW(LPCVOID pBlock, LPCWSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, (const CHAR *)lpSubBlock, (WCHAR **)lplpBuffer, puLen, 1);
}
