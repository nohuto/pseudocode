/*
 * XREFs of ??0CConflictResolutionDlg@@QAE@XZ @ 0x69BF7DD7
 * Callers:
 *     ?Create@CConflictResolutionDlg@@SGJPAPAVElement@DirectUI@@PAUHINSTANCE__@@@Z @ 0x69BF8016 (-Create@CConflictResolutionDlg@@SGJPAPAVElement@DirectUI@@PAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

CConflictResolutionDlg *__thiscall CConflictResolutionDlg::CConflictResolutionDlg(CConflictResolutionDlg *this)
{
  CConflictResolutionDlg *result; // eax

  DirectUI::HWNDElement::HWNDElement(this);
  *(_DWORD *)this = &CConflictResolutionDlg::`vftable';
  result = this;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 60) = 0;
  return result;
}
