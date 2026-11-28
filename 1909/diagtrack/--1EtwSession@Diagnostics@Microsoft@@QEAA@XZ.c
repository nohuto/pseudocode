/*
 * XREFs of ??1EtwSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B4404
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$8 @ 0x1801B3A4B (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$5 @ 0x1801BE375 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::~EtwSession(Microsoft::Diagnostics::EtwSession *this, __int64 a2)
{
  std::_Func_class<void,>::_Tidy((__int64)this + 40, a2);
  std::wstring::_Tidy_deallocate((__int64)this);
}
