/*
 * XREFs of SHPropStgCreateStub @ 0x1802339B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPropStgCreateStub(
        IPropertySetStorage *psstg,
        const IID *const fmtid,
        const CLSID *pclsid,
        DWORD grfFlags,
        DWORD grfMode,
        DWORD dwDisposition,
        IPropertyStorage **ppstg,
        UINT *puCodePage)
{
  return SHPropStgCreate(psstg, fmtid, pclsid, grfFlags, grfMode, dwDisposition, ppstg, puCodePage);
}
