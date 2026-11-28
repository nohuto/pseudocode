/*
 * XREFs of ?QueryInterface@CSearchStoreCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180233790
 * Callers:
 *     ?QueryInterface@CSearchStoreCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124CA0 (-QueryInterface@CSearchStoreCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchStoreCommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124CB0 (-QueryInterface@CSearchStoreCommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802300A0 (-Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSearchStoreCommand::QueryInterface(CSearchStoreCommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CSearchStoreCommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_18057F5C0, riid, ppv);
  return result;
}
