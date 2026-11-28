/*
 * XREFs of ??1EtwSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x180225AF0
 * Callers:
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180225890 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180229F40 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$8 @ 0x1802C347D (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$5 @ 0x1802C3CA4 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AAF90 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::~EtwSession(Microsoft::Diagnostics::EtwSession *this, __int64 a2)
{
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 40, a2);
  std::wstring::_Tidy_deallocate((__int64)this);
}
