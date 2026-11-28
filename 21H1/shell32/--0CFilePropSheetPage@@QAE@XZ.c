/*
 * XREFs of ??0CFilePropSheetPage@@QAE@XZ @ 0x69B6AEB9
 * Callers:
 *     ?Init_FolderContentsInfo@CEncryptionContextMenu@@QAEJXZ @ 0x69B477C3 (-Init_FolderContentsInfo@CEncryptionContextMenu@@QAEJXZ.c)
 *     _CFilePropSheetPage_Create@4 @ 0x69B81B2F (_CFilePropSheetPage_Create@4.c)
 * Callees:
 *     <none>
 */

CFilePropSheetPage *__thiscall CFilePropSheetPage::CFilePropSheetPage(CFilePropSheetPage *this)
{
  CFilePropSheetPage *result; // eax

  *(_DWORD *)this = &CFilePropSheetPage::`vftable';
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 317) = 0;
  *((_DWORD *)this + 337) = 0;
  *((_DWORD *)this + 339) = 0;
  *((_DWORD *)this + 345) = 0;
  result = this;
  *((_DWORD *)this + 334) = 1;
  return result;
}
