/*
 * XREFs of ?AudioSrvStatusChangedCallback@CAudioSrvMonitor@@SAXKPEAX@Z @ 0x18004A5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAudioSrvMonitor::AudioSrvStatusChangedCallback(unsigned int dwNotify, _DWORD *pContext)
{
  unsigned int v2; // r8d
  bool v3; // zf

  v2 = 4;
  if ( dwNotify != 8 )
    v2 = 1;
  v3 = pContext[4] == 0;
  pContext[5] = v2;
  if ( v3 )
    (***((void (__fastcall ****)(_QWORD, _QWORD))pContext + 1))(*((_QWORD *)pContext + 1), v2);
  else
    pContext[4] = 0;
}
