/*
 * XREFs of ??0CObjectWithBackReferences@@QAE@XZ @ 0x69CBA419
 * Callers:
 *     ??0CDelegateFolderBaseNoUI@@QAE@XZ @ 0x69CBA3D6 (--0CDelegateFolderBaseNoUI@@QAE@XZ.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CObjectWithBackReferences *__thiscall CObjectWithBackReferences::CObjectWithBackReferences(
        CObjectWithBackReferences *this)
{
  IDispatch::IDispatch((IDispatch *)this);
  *(_DWORD *)this = &CObjectWithBackReferences::`vftable';
  return this;
}
