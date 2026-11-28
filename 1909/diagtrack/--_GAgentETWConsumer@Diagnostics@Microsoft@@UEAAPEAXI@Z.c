/*
 * XREFs of ??_GAgentETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801BEA50
 * Callers:
 *     ??_EAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x1800386C0 (--_EAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 *     ??_EAgentETWConsumer@Diagnostics@Microsoft@@WBA@EAAPEAXI@Z @ 0x1800386D0 (--_EAgentETWConsumer@Diagnostics@Microsoft@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801BE5D8 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentETWConsumer *__fastcall Microsoft::Diagnostics::AgentETWConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        char a2)
{
  Microsoft::Diagnostics::AgentETWConsumer::~AgentETWConsumer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
