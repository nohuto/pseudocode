/*
 * XREFs of ?QueryInterface@CSearchStoreCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EA070
 * Callers:
 *     ?QueryInterface@CSearchStoreCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EEC80 (-QueryInterface@CSearchStoreCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchStoreCommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EEC90 (-QueryInterface@CSearchStoreCommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801E6678 (-Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSearchStoreCommand::QueryInterface(CSearchStoreCommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CSearchStoreCommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_180505F40, riid, ppv);
  return result;
}
