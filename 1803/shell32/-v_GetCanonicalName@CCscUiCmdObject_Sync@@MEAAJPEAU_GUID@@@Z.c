/*
 * XREFs of ?v_GetCanonicalName@CCscUiCmdObject_Sync@@MEAAJPEAU_GUID@@@Z @ 0x1800A8F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCscUiCmdObject_Sync::v_GetCanonicalName(CCscUiCmdObject_Sync *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_CscSyncCommand;
  return result;
}
