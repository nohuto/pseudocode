/*
 * XREFs of ??1?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013DA64
 * Callers:
 *     _Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer_::_1_::dtor$0 @ 0x1802B6F50 (_Microsoft--Diagnostics--TriggerBuffer--GetTriggerInfoFromTriggerBuffer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::~ModeEstimator<std::wstring>(__int64 a1)
{
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(a1 + 16);
}
