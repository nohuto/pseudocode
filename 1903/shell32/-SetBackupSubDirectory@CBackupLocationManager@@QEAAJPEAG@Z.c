/*
 * XREFs of ?SetBackupSubDirectory@CBackupLocationManager@@QEAAJPEAG@Z @ 0x180451468
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180452980 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBackupLocationManager::SetBackupSubDirectory(LPWSTR *this, unsigned __int16 *a2)
{
  return SHStrDupW(a2, this);
}
