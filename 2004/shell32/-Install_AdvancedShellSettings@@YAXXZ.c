/*
 * XREFs of ?Install_AdvancedShellSettings@@YAXXZ @ 0x1802B5CA4
 * Callers:
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x1804EA560 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180082B94 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?SaveAdvancedSettings@CachedShellState@@QEAAXXZ @ 0x1802B5CEC (-SaveAdvancedSettings@CachedShellState@@QEAAXXZ.c)
 */

void Install_AdvancedShellSettings(void)
{
  CachedShellState *v0; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockShared(&g_srwCachedShellState);
  v0 = CachedShellState::Get(&v1);
  CachedShellState::SaveAdvancedSettings(v0);
  ReleaseSRWLockShared(&g_srwCachedShellState);
}
