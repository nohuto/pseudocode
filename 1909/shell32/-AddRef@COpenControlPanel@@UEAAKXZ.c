/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x1800CD930
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x180118420 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x180118430 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x180118440 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@W7EAAKXZ @ 0x180119BB0 (-AddRef@CEnumThread@@W7EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x18011A520 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WEI@EAAKXZ @ 0x18011A550 (-AddRef@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WHI@EAAKXZ @ 0x18011C360 (-AddRef@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x18011C370 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFA@EAAKXZ @ 0x180122630 (-AddRef@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFI@EAAKXZ @ 0x1801227C0 (-AddRef@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGA@EAAKXZ @ 0x1801227D0 (-AddRef@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x1801227E0 (-AddRef@CFolderThumbnail@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
