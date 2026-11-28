/*
 * XREFs of DPA_Create @ 0x1801DC900
 * Callers:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801D2B80 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HDPA __stdcall DPA_Create(int cItemGrow)
{
  void *v1; // rdx

  return DPA_CreateEx(cItemGrow, v1);
}
