/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x180001680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  dword_18067A4B0 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_18067A4C4 = 26;
  xmmword_18067A4B4 = PKEY_Sync_ItemStatusText;
  dword_18067A4D8 = 27;
  dword_18067A4EC = 28;
  xmmword_18067A4C8 = PKEY_Sync_ItemStatusDescription;
  dword_18067A500 = 29;
  result = 30LL;
  dword_18067A514 = 30;
  xmmword_18067A4DC = PKEY_Sync_ItemStatusAction;
  xmmword_18067A4F0 = PKEY_Sync_GlobalActivityMessage;
  xmmword_18067A504 = PKEY_Sync_LastSyncedMessage;
  return result;
}
