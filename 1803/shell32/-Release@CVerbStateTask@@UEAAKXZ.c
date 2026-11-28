/*
 * XREFs of ?Release@CVerbStateTask@@UEAAKXZ @ 0x1803EE8E0
 * Callers:
 *     ?Release@CVerbStateTask@@W7EAAKXZ @ 0x1800EEE70 (-Release@CVerbStateTask@@W7EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBA@EAAKXZ @ 0x1800EEE80 (-Release@CFolderThumbnail@@WBA@EAAKXZ.c)
 *     ?Release@CEnumThread@@WCA@EAAKXZ @ 0x1800EEE90 (-Release@CEnumThread@@WCA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WEI@EAAKXZ @ 0x1800EEEA0 (-Release@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBI@EAAKXZ @ 0x1800F6820 (-Release@CFolderThumbnail@@WBI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFA@EAAKXZ @ 0x1800F6830 (-Release@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFI@EAAKXZ @ 0x1800F6A20 (-Release@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGA@EAAKXZ @ 0x1800F6A30 (-Release@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGI@EAAKXZ @ 0x1800F6A40 (-Release@CFolderThumbnail@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CVerbStateTask::Release(CRunnableTask *this)
{
  return CRunnableTask::Release(this);
}
