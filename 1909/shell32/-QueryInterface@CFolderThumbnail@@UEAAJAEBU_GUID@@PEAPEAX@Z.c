/*
 * XREFs of ?QueryInterface@CFolderThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045E150
 * Callers:
 *     ?QueryInterface@CFolderThumbnail@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801227F0 (-QueryInterface@CFolderThumbnail@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122800 (-QueryInterface@CFolderThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122810 (-QueryInterface@CFolderThumbnail@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122820 (-QueryInterface@CFolderThumbnail@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122830 (-QueryInterface@CFolderThumbnail@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122840 (-QueryInterface@CFolderThumbnail@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122850 (-QueryInterface@CFolderThumbnail@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122860 (-QueryInterface@CFolderThumbnail@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122870 (-QueryInterface@CFolderThumbnail@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x18045FD74 (CFolderExtractImage_Create.c)
 * Callees:
 *     <none>
 */

int __fastcall CFolderThumbnail::QueryInterface(CFolderThumbnail *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805AFBC0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
