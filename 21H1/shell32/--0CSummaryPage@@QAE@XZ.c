/*
 * XREFs of ??0CSummaryPage@@QAE@XZ @ 0x69B3F56A
 * Callers:
 *     _CDocPropShExt_CreateInstance@12 @ 0x69B41C90 (_CDocPropShExt_CreateInstance@12.c)
 *     _ShowRemovePropertiesDialogEx@24 @ 0x69B41D75 (_ShowRemovePropertiesDialogEx@24.c)
 * Callees:
 *     <none>
 */

CSummaryPage *__thiscall CSummaryPage::CSummaryPage(CSummaryPage *this)
{
  CSummaryPage *result; // eax

  *(_DWORD *)this = &CSummaryPage::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CSummaryPage::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)this + 2) = &CSummaryPage::`vftable'{for `ISubItemCallback'};
  *((_DWORD *)this + 3) = &CSummaryPage::`vftable'{for `CObjectWindow'};
  *((_DWORD *)this + 5) = 1;
  return result;
}
