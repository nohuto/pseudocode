/*
 * XREFs of ??0CDelegateDropTarget@@QAE@XZ @ 0x69CF70C2
 * Callers:
 *     ??0CMenuStaticToolbar@@QAE@PAVCMenuBand@@PAUHMENU__@@PAUHWND__@@IKH@Z @ 0x698D0CC0 (--0CMenuStaticToolbar@@QAE@PAVCMenuBand@@PAUHMENU__@@PAUHWND__@@IKH@Z.c)
 *     ??0CSFToolbar@@IAE@XZ @ 0x69CD6FD8 (--0CSFToolbar@@IAE@XZ.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CDelegateDropTarget *__thiscall CDelegateDropTarget::CDelegateDropTarget(CDelegateDropTarget *this)
{
  CDelegateDropTarget *result; // eax

  IDispatch::IDispatch((IDispatch *)this);
  IDispatch::IDispatch((IDispatch *)this + 1);
  *((_DWORD *)this + 2) = 0;
  result = this;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  return result;
}
