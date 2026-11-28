/*
 * XREFs of ??0CGrepConditionEvaluator@@QAE@XZ @ 0x69A5C3FC
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A5E0FA (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0CConditionEvaluator@@QAE@XZ @ 0x69A5C33D (--0CConditionEvaluator@@QAE@XZ.c)
 */

CGrepConditionEvaluator *__thiscall CGrepConditionEvaluator::CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  size_t v3; // [esp-4h] [ebp-8h]

  CConditionEvaluator::CConditionEvaluator(this);
  *((_DWORD *)this + 30) = -1;
  LODWORD(v3) = 52;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *(_DWORD *)this = &CGrepConditionEvaluator::`vftable';
  memset((char *)this + 68, 0, v3);
  return this;
}
