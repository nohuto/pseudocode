/*
 * XREFs of ?QueryInterface@CDelegateFolderBaseNoUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F02B0
 * Callers:
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AF70 (-QueryInterface@CDelegateFolderBaseNoUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AF80 (-QueryInterface@CDelegateFolderBaseNoUI@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AF90 (-QueryInterface@CDelegateFolderBaseNoUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDelegateFolderBaseNoUI::QueryInterface(
        CDelegateFolderBaseNoUI *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805B1280, a2, a3);
}
