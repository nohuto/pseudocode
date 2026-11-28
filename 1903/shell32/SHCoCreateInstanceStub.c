/*
 * XREFs of SHCoCreateInstanceStub @ 0x18009D110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCoCreateInstanceStub(
        PCWSTR pszCLSID,
        const CLSID *pclsid,
        IUnknown *pUnkOuter,
        const IID *const riid,
        void **ppv)
{
  return SHCoCreateInstance(pszCLSID, pclsid, pUnkOuter, riid, ppv);
}
