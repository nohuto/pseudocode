/*
 * XREFs of ?QueryInterface@CTaskCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800516D0
 * Callers:
 *     CTaskCondition_CreateInstance @ 0x180051330 (CTaskCondition_CreateInstance.c)
 *     ?QueryInterface@CTaskCondition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F04E0 (-QueryInterface@CTaskCondition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTaskCondition::QueryInterface(CTaskCondition *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CTaskCondition::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CTaskConditionBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
