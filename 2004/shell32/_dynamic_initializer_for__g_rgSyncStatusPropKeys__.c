/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x180002750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  dword_1806D77F0 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_1806D7804 = 26;
  xmmword_1806D77F4 = PKEY_Sync_ItemStatusText;
  dword_1806D7818 = 27;
  dword_1806D782C = 28;
  xmmword_1806D7808 = PKEY_Sync_ItemStatusDescription;
  dword_1806D7840 = 29;
  result = 30LL;
  dword_1806D7854 = 30;
  xmmword_1806D781C = PKEY_Sync_ItemStatusAction;
  xmmword_1806D7830 = PKEY_Sync_GlobalActivityMessage;
  xmmword_1806D7844 = PKEY_Sync_LastSyncedMessage;
  return result;
}
