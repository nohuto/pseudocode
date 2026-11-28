/*
 * XREFs of ?QueryInterface@CTaskCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003F410
 * Callers:
 *     ?QueryInterface@CTaskCondition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C540 (-QueryInterface@CTaskCondition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
