/*
 * XREFs of ??0CTaskCondition@@QAE@XZ @ 0x698ADF98
 * Callers:
 *     _CTaskCondition_CreateInstance@12 @ 0x698ADDB0 (_CTaskCondition_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CTaskCondition *__thiscall CTaskCondition::CTaskCondition(CTaskCondition *this)
{
  CTaskCondition *result; // eax

  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  result = this;
  *(_DWORD *)this = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
  *((_DWORD *)this + 3) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
  return result;
}
