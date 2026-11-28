/*
 * XREFs of ??1ASSOC_ELEMENT@CAssocListBase@@QAE@XZ @ 0x69ABFA5E
 * Callers:
 *     ?InsertAssocElementAtFront@CAssocListBase@@UAGJPAUIAssociationElement@@@Z @ 0x699936E0 (-InsertAssocElementAtFront@CAssocListBase@@UAGJPAUIAssociationElement@@@Z.c)
 *     ?Append@CAssocListBase@@UAGJABU_GUID@@PBG@Z @ 0x69ABFDC0 (-Append@CAssocListBase@@UAGJABU_GUID@@PBG@Z.c)
 *     ?GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC0561 (-GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ @ 0x69AC1F0F (-_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CAssocListBase::ASSOC_ELEMENT::~ASSOC_ELEMENT(CAssocListBase::ASSOC_ELEMENT *this)
{
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 2);
}
