/*
 * XREFs of ?QueryInterface@CISFMenuCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180516EB0
 * Callers:
 *     ?QueryInterface@CISFMenuCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F6A0 (-QueryInterface@CISFMenuCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CISFMenuCallback::QueryInterface(CISFMenuCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CShellMenuCallbackWrapper::QueryInterface'::`2'::qit, a2, a3);
}
