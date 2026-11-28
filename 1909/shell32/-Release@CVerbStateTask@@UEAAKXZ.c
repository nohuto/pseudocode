/*
 * XREFs of ?Release@CVerbStateTask@@UEAAKXZ @ 0x180015DE0
 * Callers:
 *     ?Release@CVerbStateTask@@W7EAAKXZ @ 0x18011A940 (-Release@CVerbStateTask@@W7EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBA@EAAKXZ @ 0x18011A950 (-Release@CFolderThumbnail@@WBA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBI@EAAKXZ @ 0x18011A960 (-Release@CFolderThumbnail@@WBI@EAAKXZ.c)
 *     ?Release@CEnumThread@@WCA@EAAKXZ @ 0x18011A970 (-Release@CEnumThread@@WCA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WEI@EAAKXZ @ 0x18011A980 (-Release@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFA@EAAKXZ @ 0x1801226A0 (-Release@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFI@EAAKXZ @ 0x180122880 (-Release@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGA@EAAKXZ @ 0x180122890 (-Release@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGI@EAAKXZ @ 0x1801228A0 (-Release@CFolderThumbnail@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CVerbStateTask::Release(CVerbStateTask *this)
{
  return CRunnableTask::Release(this);
}
