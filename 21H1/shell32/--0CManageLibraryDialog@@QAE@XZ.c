/*
 * XREFs of ??0CManageLibraryDialog@@QAE@XZ @ 0x69BFC1B2
 * Callers:
 *     ?Create@CManageLibraryDialog@@SGJPAUIShellItem@@PBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PAPAVElement@DirectUI@@PAUHINSTANCE__@@@Z @ 0x69BFC4C3 (-Create@CManageLibraryDialog@@SGJPAUIShellItem@@PBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PAPAVElement@D.c)
 * Callees:
 *     ??0CManageLibraryLocationBase@@QAE@XZ @ 0x69BFC218 (--0CManageLibraryLocationBase@@QAE@XZ.c)
 */

CManageLibraryDialog *__thiscall CManageLibraryDialog::CManageLibraryDialog(CManageLibraryDialog *this)
{
  CManageLibraryDialog *result; // eax
  _DWORD *v3; // ecx

  DirectUI::HWNDElement::HWNDElement(this);
  CManageLibraryLocationBase::CManageLibraryLocationBase((CManageLibraryDialog *)((char *)this + 164));
  *(_DWORD *)this = &CManageLibraryDialog::`vftable';
  *((_DWORD *)this + 134) = 0;
  *((_DWORD *)this + 136) = 0;
  *((_DWORD *)this + 137) = 0;
  *((_DWORD *)this + 138) = 0;
  result = this;
  *((_DWORD *)this + 42) = &CManageLibraryDialog::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 43) = &CManageLibraryDialog::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 44) = &CManageLibraryDialog::`vftable'{for `CSaveLocationPropertyBag'};
  *v3 = &CManageLibraryDialog::`vftable'{for `ICommDlgBrowser'};
  return result;
}
