/*
 * XREFs of ?QueryInterface@CVersionPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800893E0
 * Callers:
 *     ?QueryInterface@CVersionPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011FEA0 (-QueryInterface@CVersionPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011FEB0 (-QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011FEC0 (-QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVersionPropertyStore::QueryInterface(
        CVersionPropertyStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18056DB30, a2, a3);
}
