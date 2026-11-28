/*
 * XREFs of ?QueryInterface@CImageData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029F870
 * Callers:
 *     ?QueryInterface@CImageData@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D050 (-QueryInterface@CImageData@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImageData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D060 (-QueryInterface@CImageData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImageData@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D070 (-QueryInterface@CImageData@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageData::QueryInterface(CImageData *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180574B70, a2, a3);
}
