/*
 * XREFs of ??1MiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019CC54
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::ParseDefinitions_::_1_::dtor$0 @ 0x18019E86B (_Microsoft--Diagnostics--MiniSlot--ParseDefinitions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MiniSlot::RemoveInvalidTraces_::_1_::dtor$1 @ 0x18019EEAE (_Microsoft--Diagnostics--MiniSlot--RemoveInvalidTraces_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster::~MiniSlotTraceCluster(
        Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *this)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 24);
}
