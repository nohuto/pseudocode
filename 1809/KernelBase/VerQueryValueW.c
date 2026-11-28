/*
 * XREFs of VerQueryValueW @ 0x180078BA0
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x180035810 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueW(LPCVOID pBlock, LPCWSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, (const CHAR *)lpSubBlock, lplpBuffer, puLen, 1);
}
