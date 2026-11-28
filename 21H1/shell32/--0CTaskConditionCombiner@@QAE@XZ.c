/*
 * XREFs of ??0CTaskConditionCombiner@@QAE@XZ @ 0x69AF80F9
 * Callers:
 *     _CTaskConditionCombiner_CreateInstance@12 @ 0x69B09B20 (_CTaskConditionCombiner_CreateInstance@12.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

CTaskConditionCombiner *__thiscall CTaskConditionCombiner::CTaskConditionCombiner(CTaskConditionCombiner *this)
{
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = 1;
  *(_DWORD *)this = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
  *((_DWORD *)this + 3) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 5) = DPA_Create(3);
  return this;
}
