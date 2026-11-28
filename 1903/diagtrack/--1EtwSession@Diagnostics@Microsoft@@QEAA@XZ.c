/*
 * XREFs of ??1EtwSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B4850
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$7 @ 0x1801B3E01 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$5 @ 0x1801BE525 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::~EtwSession(Microsoft::Diagnostics::EtwSession *this, __int64 a2)
{
  std::_Func_class<void,>::_Tidy((__int64)this + 40, a2);
  std::wstring::_Tidy_deallocate((__int64)this);
}
