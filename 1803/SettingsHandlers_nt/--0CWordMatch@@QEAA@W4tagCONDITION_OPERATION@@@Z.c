/*
 * XREFs of ??0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z @ 0x180210F84
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180218C80 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??0IUnknown@@QEAA@XZ @ 0x180013D10 (--0IUnknown@@QEAA@XZ.c)
 */

CWordMatch *__fastcall CWordMatch::CWordMatch(CWordMatch *this, enum tagCONDITION_OPERATION a2)
{
  CWordMatch *result; // rax

  IUnknown::IUnknown((IUnknown *)this);
  *((_QWORD *)this + 67) = 0LL;
  *(_QWORD *)this = &CWordMatch::`vftable';
  result = this;
  *((_DWORD *)this + 137) = a2;
  *((_DWORD *)this + 2) = 1;
  return result;
}
