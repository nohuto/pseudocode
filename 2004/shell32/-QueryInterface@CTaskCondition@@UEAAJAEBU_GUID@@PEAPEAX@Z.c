/*
 * XREFs of ?QueryInterface@CTaskCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7B70
 * Callers:
 *     CTaskCondition_CreateInstance @ 0x18008EF20 (CTaskCondition_CreateInstance.c)
 *     ?QueryInterface@CTaskCondition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801301A0 (-QueryInterface@CTaskCondition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
