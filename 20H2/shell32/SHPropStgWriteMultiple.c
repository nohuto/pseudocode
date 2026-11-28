/*
 * XREFs of SHPropStgWriteMultiple @ 0x18025A5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPropStgWriteMultiple(
        IPropertyStorage *pps,
        UINT *puCodePage,
        ULONG cpspec,
        const PROPSPEC rgpspec[],
        PROPVARIANT rgvar[],
        PROPID propidNameFirst)
{
  return PROPSYS_442(pps, puCodePage, cpspec, rgpspec, rgvar, propidNameFirst);
}
