/*
 * XREFs of SHPropStgReadMultipleStub @ 0x180232F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHPropStgReadMultipleStub(
        IPropertyStorage *pps,
        UINT uCodePage,
        ULONG cpspec,
        const PROPSPEC rgpspec[],
        PROPVARIANT rgvar[])
{
  return SHPropStgReadMultiple(pps, uCodePage, cpspec, rgpspec, rgvar);
}
