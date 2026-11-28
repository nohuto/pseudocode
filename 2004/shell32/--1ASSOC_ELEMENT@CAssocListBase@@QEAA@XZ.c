/*
 * XREFs of ??1ASSOC_ELEMENT@CAssocListBase@@QEAA@XZ @ 0x18028CA1C
 * Callers:
 *     _CAssocListBase::Append_::_1_::dtor$0 @ 0x18028CDDA (_CAssocListBase--Append_--_1_--dtor$0.c)
 *     _CAssocListBase::AppendAssocElement_::_1_::dtor$0 @ 0x18028CF15 (_CAssocListBase--AppendAssocElement_--_1_--dtor$0.c)
 *     _CAssocListBase::GetAssoc_::_1_::dtor$0 @ 0x18028DB43 (_CAssocListBase--GetAssoc_--_1_--dtor$0.c)
 *     _CAssocListBase::InsertAssocElementAtFront_::_1_::dtor$1 @ 0x18028E377 (_CAssocListBase--InsertAssocElementAtFront_--_1_--dtor$1.c)
 *     _CAssocListBase::InsertAtFront_::_1_::dtor$0 @ 0x18028E427 (_CAssocListBase--InsertAtFront_--_1_--dtor$0.c)
 *     _CAssocListBase::_EnsurePopulatedAndOrdered_::_1_::dtor$1 @ 0x180290563 (_CAssocListBase--_EnsurePopulatedAndOrdered_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAssocListBase::ASSOC_ELEMENT::~ASSOC_ELEMENT(CAssocListBase::ASSOC_ELEMENT *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 1);
}
