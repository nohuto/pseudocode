/*
 * XREFs of VerQueryValueA @ 0x18007E8C0
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x180035810 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, lpSubBlock, lplpBuffer, puLen, 0);
}
