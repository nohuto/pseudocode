/*
 * XREFs of ??0CStackComposer@@QAE@XZ @ 0x69CB07E8
 * Callers:
 *     _CStackComposer_CreateInstance@12 @ 0x69CB13F0 (_CStackComposer_CreateInstance@12.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CStackComposer *__thiscall CStackComposer::CStackComposer(CStackComposer *this)
{
  CStackComposer *result; // eax

  IDispatch::IDispatch((IDispatch *)this);
  *((_DWORD *)this + 20) = 0;
  result = this;
  *(_DWORD *)this = &CStackComposer::`vftable';
  *((_DWORD *)this + 22) = 1;
  return result;
}
