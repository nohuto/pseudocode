/*
 * XREFs of SHCreateAssociationRegistration @ 0x18009DE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateAssociationRegistration(const IID *const riid, void **ppv)
{
  return CApplicationAssociationRegistration::CreateInstance((IID *)riid, ppv);
}
