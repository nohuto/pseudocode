/*
 * XREFs of ?QueryInterface@CHomeGroupUserImage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803350C0
 * Callers:
 *     ?QueryInterface@CHomeGroupUserImage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F110 (-QueryInterface@CHomeGroupUserImage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F120 (-QueryInterface@CHomeGroupUserImage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F130 (-QueryInterface@CHomeGroupUserImage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F140 (-QueryInterface@CHomeGroupUserImage@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserImage::QueryInterface(CHomeGroupUserImage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CHomeGroupUserImage::QueryInterface'::`2'::qit, a2, a3);
}
