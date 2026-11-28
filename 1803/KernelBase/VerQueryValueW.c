/*
 * XREFs of VerQueryValueW @ 0x18006A260
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x180010E30 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueW(LPCVOID pBlock, LPCWSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, (const CHAR *)lpSubBlock, (WCHAR **)lplpBuffer, puLen, 1);
}
