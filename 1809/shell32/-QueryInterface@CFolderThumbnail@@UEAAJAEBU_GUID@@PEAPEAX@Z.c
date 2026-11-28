/*
 * XREFs of ?QueryInterface@CFolderThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045C700
 * Callers:
 *     ?QueryInterface@CFolderThumbnail@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CB80 (-QueryInterface@CFolderThumbnail@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CB90 (-QueryInterface@CFolderThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CBA0 (-QueryInterface@CFolderThumbnail@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CBB0 (-QueryInterface@CFolderThumbnail@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CBC0 (-QueryInterface@CFolderThumbnail@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CBD0 (-QueryInterface@CFolderThumbnail@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CBE0 (-QueryInterface@CFolderThumbnail@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CBF0 (-QueryInterface@CFolderThumbnail@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CC00 (-QueryInterface@CFolderThumbnail@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x18045E368 (CFolderExtractImage_Create.c)
 * Callees:
 *     <none>
 */

int __fastcall CFolderThumbnail::QueryInterface(CFolderThumbnail *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805AD530, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
