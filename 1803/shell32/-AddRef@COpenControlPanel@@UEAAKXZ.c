/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x1800A8980
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x1800ECD20 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@W7EAAKXZ @ 0x1800EE450 (-AddRef@CEnumThread@@W7EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x1800EEAF0 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WEI@EAAKXZ @ 0x1800EEB20 (-AddRef@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WHI@EAAKXZ @ 0x1800F0320 (-AddRef@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x1800F0330 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x1800F2800 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFA@EAAKXZ @ 0x1800F67B0 (-AddRef@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x1800F6950 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFI@EAAKXZ @ 0x1800F6960 (-AddRef@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGA@EAAKXZ @ 0x1800F6970 (-AddRef@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x1800F6980 (-AddRef@CFolderThumbnail@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
