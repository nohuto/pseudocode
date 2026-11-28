/*
 * XREFs of ?QueryInterface@CShellMenuCallbackWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050D860
 * Callers:
 *     ?QueryInterface@CShellMenuCallbackWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125AB0 (-QueryInterface@CShellMenuCallbackWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellMenuCallbackWrapper::QueryInterface(
        CShellMenuCallbackWrapper *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CShellMenuCallbackWrapper::QueryInterface'::`2'::qit, a2, a3);
}
