/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x180001690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  dword_18067D8B0 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_18067D8C4 = 26;
  xmmword_18067D8B4 = PKEY_Sync_ItemStatusText;
  dword_18067D8D8 = 27;
  dword_18067D8EC = 28;
  xmmword_18067D8C8 = PKEY_Sync_ItemStatusDescription;
  dword_18067D900 = 29;
  result = 30LL;
  dword_18067D914 = 30;
  xmmword_18067D8DC = PKEY_Sync_ItemStatusAction;
  xmmword_18067D8F0 = PKEY_Sync_GlobalActivityMessage;
  xmmword_18067D904 = PKEY_Sync_LastSyncedMessage;
  return result;
}
