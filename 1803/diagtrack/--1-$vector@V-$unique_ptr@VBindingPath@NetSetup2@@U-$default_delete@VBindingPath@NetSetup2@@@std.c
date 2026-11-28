/*
 * XREFs of ??1?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180144B28
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace_::_1_::dtor$7 @ 0x180147512 (_Microsoft--Diagnostics--AlternativeSlot--StartSlotTrace_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace_::_1_::dtor$4 @ 0x180147EB7 (_Microsoft--Diagnostics--AlternativeSlot--StopSlotTrace_--_1_--dtor$4.c)
 *     _NetSetup2::details::TransactionBase::GetAllObjectsInner_NetSetup2::BindingPath__::_1_::dtor$1 @ 0x1801C1F4D (_NetSetup2--details--TransactionBase--GetAllObjectsInner_NetSetup2--BindingPath__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<std::unique_ptr<NetSetup2::BindingPath>>::~vector<std::unique_ptr<NetSetup2::BindingPath>>()
{
  return std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Tidy();
}
