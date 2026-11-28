/*
 * XREFs of GetLastError_0 @ 0x180019CD0
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180266B24 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180266F1C (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
