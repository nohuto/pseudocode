/*
 * XREFs of ?QueryInterface@COpenControlPanel@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F9930
 * Callers:
 *     COpenControlPanel_CreateInstance @ 0x1800F98A0 (COpenControlPanel_CreateInstance.c)
 *     ?QueryInterface@COpenControlPanel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C380 (-QueryInterface@COpenControlPanel@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C390 (-QueryInterface@COpenControlPanel@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C3A0 (-QueryInterface@COpenControlPanel@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C3B0 (-QueryInterface@COpenControlPanel@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C3C0 (-QueryInterface@COpenControlPanel@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C3D0 (-QueryInterface@COpenControlPanel@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenControlPanel::QueryInterface(COpenControlPanel *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`COpenControlPanel::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
