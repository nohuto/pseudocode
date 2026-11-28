/*
 * XREFs of VirtualAllocEx @ 0x1800750B0
 * Callers:
 *     <none>
 * Callees:
 *     VirtualAllocExNuma @ 0x1800750E0 (VirtualAllocExNuma.c)
 */

LPVOID __stdcall VirtualAllocEx(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flAllocationType,
        DWORD flProtect)
{
  return VirtualAllocExNuma(hProcess, lpAddress, dwSize, flAllocationType, flProtect, 0xFFFFFFFF);
}
