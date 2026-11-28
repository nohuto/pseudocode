/*
 * XREFs of ??0ElementWrapper@@QAE@PAVElement@DirectUI@@@Z @ 0x69CF1128
 * Callers:
 *     ?CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z @ 0x698BADF1 (-CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

ElementWrapper *__thiscall ElementWrapper::ElementWrapper(ElementWrapper *this, struct DirectUI::Element *a2)
{
  ElementWrapper *result; // eax

  IDispatch::IDispatch((IDispatch *)this);
  *((_DWORD *)this + 2) = a2;
  result = this;
  *(_DWORD *)this = &ElementWrapper::`vftable';
  *((_DWORD *)this + 1) = 1;
  return result;
}
