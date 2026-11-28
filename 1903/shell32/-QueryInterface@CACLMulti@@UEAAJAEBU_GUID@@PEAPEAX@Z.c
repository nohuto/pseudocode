/*
 * XREFs of ?QueryInterface@CACLMulti@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD730
 * Callers:
 *     ?QueryInterface@CACLMulti@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F610 (-QueryInterface@CACLMulti@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F620 (-QueryInterface@CACLMulti@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F630 (-QueryInterface@CACLMulti@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F640 (-QueryInterface@CACLMulti@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMulti::QueryInterface(CACLMulti *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180578C40, a2, a3);
}
