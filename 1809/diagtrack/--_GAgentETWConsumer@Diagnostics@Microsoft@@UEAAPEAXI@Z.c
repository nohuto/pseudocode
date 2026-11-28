/*
 * XREFs of ??_GAgentETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801B68E0
 * Callers:
 *     ??_EAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x1800375B0 (--_EAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 *     ??_EAgentETWConsumer@Diagnostics@Microsoft@@WBA@EAAPEAXI@Z @ 0x1800375C0 (--_EAgentETWConsumer@Diagnostics@Microsoft@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B6498 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentETWConsumer *__fastcall Microsoft::Diagnostics::AgentETWConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        char a2)
{
  Microsoft::Diagnostics::AgentETWConsumer::~AgentETWConsumer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xAE0);
  return this;
}
