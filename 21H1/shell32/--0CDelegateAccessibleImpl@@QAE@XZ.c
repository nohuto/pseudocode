/*
 * XREFs of ??0CDelegateAccessibleImpl@@QAE@XZ @ 0x69CBE4A7
 * Callers:
 *     ??0CAutoComplete@@QAE@XZ @ 0x698C0A78 (--0CAutoComplete@@QAE@XZ.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CDelegateAccessibleImpl *__thiscall CDelegateAccessibleImpl::CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  CDelegateAccessibleImpl *result; // eax

  IDispatch::IDispatch((IDispatch *)this);
  *((_DWORD *)this + 1) = 0;
  result = this;
  *(_DWORD *)this = &CDelegateAccessibleImpl::`vftable';
  return result;
}
