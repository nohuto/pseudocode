/*
 * XREFs of GetLastError_0 @ 0x18001A190
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18022E1CC (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x18022E5CC (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
