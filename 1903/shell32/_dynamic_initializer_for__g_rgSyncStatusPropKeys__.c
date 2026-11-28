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

  dword_18067D8D0 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_18067D8E4 = 26;
  xmmword_18067D8D4 = PKEY_Sync_ItemStatusText;
  dword_18067D8F8 = 27;
  dword_18067D90C = 28;
  xmmword_18067D8E8 = PKEY_Sync_ItemStatusDescription;
  dword_18067D920 = 29;
  result = 30LL;
  dword_18067D934 = 30;
  xmmword_18067D8FC = PKEY_Sync_ItemStatusAction;
  xmmword_18067D910 = PKEY_Sync_GlobalActivityMessage;
  xmmword_18067D924 = PKEY_Sync_LastSyncedMessage;
  return result;
}
