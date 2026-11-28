/*
 * XREFs of ?QueryInterface@CAutomationCM@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035A4A0
 * Callers:
 *     ?QueryInterface@CAutomationCM@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E970 (-QueryInterface@CAutomationCM@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E980 (-QueryInterface@CAutomationCM@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E990 (-QueryInterface@CAutomationCM@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E9A0 (-QueryInterface@CAutomationCM@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutomationCM::QueryInterface(CAutomationCM *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180583480, a2, a3);
}
