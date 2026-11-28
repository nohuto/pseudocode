/*
 * XREFs of SHPropStgWriteMultipleStub @ 0x1801E4E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPropStgWriteMultipleStub(
        IPropertyStorage *pps,
        UINT *puCodePage,
        ULONG cpspec,
        const PROPSPEC rgpspec[],
        PROPVARIANT rgvar[],
        PROPID propidNameFirst)
{
  return SHPropStgWriteMultiple(pps, puCodePage, cpspec, rgpspec, rgvar, propidNameFirst);
}
