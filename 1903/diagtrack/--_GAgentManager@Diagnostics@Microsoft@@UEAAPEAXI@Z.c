/*
 * XREFs of ??_GAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C4050
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C31E8 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::AgentManager::`scalar deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::AgentManager::~AgentManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
