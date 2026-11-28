/*
 * XREFs of ?s_ThreadStartUp@CChangeNotify@@SAKPEAX@Z @ 0x180209F00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?InitializeThread@CChangeNotify@@AEAAXXZ @ 0x180208D3C (-InitializeThread@CChangeNotify@@AEAAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_ThreadStartUp(CChangeNotify *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_Notify_StartupThread_Start);
  CChangeNotify::InitializeThread(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_Notify_StartupThread_Stop);
  return 0LL;
}
