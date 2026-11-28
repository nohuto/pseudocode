/*
 * XREFs of ?Release@CVerbStateTask@@UEAAKXZ @ 0x180023FA0
 * Callers:
 *     ?Release@CVerbStateTask@@W7EAAKXZ @ 0x18012E500 (-Release@CVerbStateTask@@W7EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBA@EAAKXZ @ 0x18012E510 (-Release@CFolderThumbnail@@WBA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBI@EAAKXZ @ 0x18012E520 (-Release@CFolderThumbnail@@WBI@EAAKXZ.c)
 *     ?Release@CEnumThread@@WCA@EAAKXZ @ 0x18012E530 (-Release@CEnumThread@@WCA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WEI@EAAKXZ @ 0x18012E540 (-Release@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFA@EAAKXZ @ 0x180135F30 (-Release@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFI@EAAKXZ @ 0x180136120 (-Release@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGA@EAAKXZ @ 0x180136130 (-Release@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGI@EAAKXZ @ 0x180136140 (-Release@CFolderThumbnail@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CVerbStateTask::Release(CVerbStateTask *this)
{
  return CRunnableTask::Release(this);
}
