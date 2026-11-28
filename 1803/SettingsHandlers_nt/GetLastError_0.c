/*
 * XREFs of GetLastError_0 @ 0x180019630
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1802662F0 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x1802666D4 (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
