/*
 * XREFs of ?StaticSocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801BB320
 * Callers:
 *     <none>
 * Callees:
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801B8EC0 (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801BACF0 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::StaticSocketListeningThreadRoutine(
        Microsoft::Diagnostics::AgentManager *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // eax
  unsigned int v5; // ebx

  v4 = Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(v4);
  return v5;
}
