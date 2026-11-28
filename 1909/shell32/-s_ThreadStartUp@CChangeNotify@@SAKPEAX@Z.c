/*
 * XREFs of ?s_ThreadStartUp@CChangeNotify@@SAKPEAX@Z @ 0x1800524D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeThread@CChangeNotify@@AEAAXXZ @ 0x18005250C (-InitializeThread@CChangeNotify@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 */

__int64 __fastcall CChangeNotify::s_ThreadStartUp(CChangeNotify *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_Notify_StartupThread_Start);
  CChangeNotify::InitializeThread(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_Notify_StartupThread_Stop);
  return 0LL;
}
