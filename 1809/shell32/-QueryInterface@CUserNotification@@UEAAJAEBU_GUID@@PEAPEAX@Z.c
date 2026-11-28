/*
 * XREFs of ?QueryInterface@CUserNotification@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180362460
 * Callers:
 *     ?QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128E70 (-QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserNotification::QueryInterface(CUserNotification *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180580B70, a2, a3);
}
