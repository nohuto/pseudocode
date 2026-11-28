/*
 * XREFs of ??1?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180194FF0
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace_::_1_::dtor$7 @ 0x18019796B (_Microsoft--Diagnostics--AlternativeSlot--StartSlotTrace_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace_::_1_::dtor$4 @ 0x180198488 (_Microsoft--Diagnostics--AlternativeSlot--StopSlotTrace_--_1_--dtor$4.c)
 *     _NetSetup2::details::TransactionBase::GetAllObjectsInner_NetSetup2::BindingPath__::_1_::dtor$1 @ 0x180220F3E (_NetSetup2--details--TransactionBase--GetAllObjectsInner_NetSetup2--BindingPath__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<std::unique_ptr<NetSetup2::BindingPath>>::~vector<std::unique_ptr<NetSetup2::BindingPath>>()
{
  return std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Tidy();
}
