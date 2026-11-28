/*
 * XREFs of ?QueryInterface@CUserNotification@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039B140
 * Callers:
 *     ?QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132790 (-QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserNotification::QueryInterface(CUserNotification *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AE060, a2, a3);
}
