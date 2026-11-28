/*
 * XREFs of SHCoCreateInstance @ 0x1800B3130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCoCreateInstance(
        PCWSTR pszCLSID,
        const CLSID *pclsid,
        IUnknown *pUnkOuter,
        const IID *const riid,
        void **ppv)
{
  return SHCoCreateInstance_0(pszCLSID, pclsid, pUnkOuter, riid, ppv);
}
