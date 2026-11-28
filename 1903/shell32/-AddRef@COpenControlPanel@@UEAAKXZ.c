/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x1800CD530
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x180119070 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x180119080 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x180119090 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@W7EAAKXZ @ 0x18011A800 (-AddRef@CEnumThread@@W7EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x18011B170 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WEI@EAAKXZ @ 0x18011B1A0 (-AddRef@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WHI@EAAKXZ @ 0x18011CF40 (-AddRef@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x18011CF50 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFA@EAAKXZ @ 0x180123170 (-AddRef@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFI@EAAKXZ @ 0x180123300 (-AddRef@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGA@EAAKXZ @ 0x180123310 (-AddRef@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x180123320 (-AddRef@CFolderThumbnail@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
