/*
 * XREFs of ?QueryInterface@CAutomationCM@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038D980
 * Callers:
 *     ?QueryInterface@CAutomationCM@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801325A0 (-QueryInterface@CAutomationCM@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801325B0 (-QueryInterface@CAutomationCM@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801325C0 (-QueryInterface@CAutomationCM@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801325D0 (-QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutomationCM::QueryInterface(CAutomationCM *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805ADF10, a2, a3);
}
