/*
 * XREFs of ??_GAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801B8B00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B7F70 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentManager *__fastcall Microsoft::Diagnostics::AgentManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::AgentManager *this,
        char a2)
{
  Microsoft::Diagnostics::AgentManager::~AgentManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x250);
  return this;
}
