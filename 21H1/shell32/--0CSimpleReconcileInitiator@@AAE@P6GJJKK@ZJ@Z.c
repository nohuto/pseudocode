/*
 * XREFs of ??0CSimpleReconcileInitiator@@AAE@P6GJJKK@ZJ@Z @ 0x69CBF2EF
 * Callers:
 *     ?CreateInstance@CSimpleReconcileInitiator@@SGJP6GJJKK@ZJABU_GUID@@PAPAX@Z @ 0x69CBF38B (-CreateInstance@CSimpleReconcileInitiator@@SGJP6GJJKK@ZJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CSimpleReconcileInitiator *__thiscall CSimpleReconcileInitiator::CSimpleReconcileInitiator(
        CSimpleReconcileInitiator *this,
        int (__stdcall *a2)(int, unsigned int, unsigned int),
        int a3)
{
  CSimpleReconcileInitiator *result; // eax

  IDispatch::IDispatch((IDispatch *)this);
  *(_DWORD *)this = &CSimpleReconcileInitiator::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  result = this;
  *((_DWORD *)this + 1) = 1;
  return result;
}
