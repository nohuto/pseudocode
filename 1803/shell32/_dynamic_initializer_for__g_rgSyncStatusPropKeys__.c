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

  dword_1805FB490 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_1805FB4A4 = 26;
  xmmword_1805FB494 = PKEY_Sync_ItemStatusText;
  dword_1805FB4B8 = 27;
  dword_1805FB4CC = 28;
  xmmword_1805FB4A8 = PKEY_Sync_ItemStatusDescription;
  dword_1805FB4E0 = 29;
  result = 30LL;
  dword_1805FB4F4 = 30;
  xmmword_1805FB4BC = PKEY_Sync_ItemStatusAction;
  xmmword_1805FB4D0 = PKEY_Sync_GlobalActivityMessage;
  xmmword_1805FB4E4 = PKEY_Sync_LastSyncedMessage;
  return result;
}
