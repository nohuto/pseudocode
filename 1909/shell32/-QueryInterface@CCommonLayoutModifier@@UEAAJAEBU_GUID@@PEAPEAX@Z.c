/*
 * XREFs of ?QueryInterface@CCommonLayoutModifier@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180047310
 * Callers:
 *     ?QueryInterface@CCommonLayoutModifier@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E4F0 (-QueryInterface@CCommonLayoutModifier@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonLayoutModifier::QueryInterface(
        CCommonLayoutModifier *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805650C0, a2, a3);
}
