/*
 * XREFs of ?s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z @ 0x1800986C0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x180097B48 (-s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 *     ?s_RunMessageLoop@CMultitaskingViewServiceProvider@@CAXPEAX@Z @ 0x180098700 (-s_RunMessageLoop@CMultitaskingViewServiceProvider@@CAXPEAX@Z.c)
 *     ??_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z @ 0x18009891C (--_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::s_RunMTVThread(
        CMultitaskingViewServiceProvider::INIT_THREAD_DATA *lpThreadParameter)
{
  int MTVManager; // eax
  void *hEventShutdownMTVThread; // rsi
  int v4; // ebx
  unsigned int v5; // edx

  MTVManager = CMultitaskingViewServiceProvider::s_CreateMTVManager(lpThreadParameter);
  hEventShutdownMTVThread = lpThreadParameter->hEventShutdownMTVThread;
  v4 = MTVManager;
  CMultitaskingViewServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(lpThreadParameter, v5);
  if ( v4 >= 0 )
    CMultitaskingViewServiceProvider::s_RunMessageLoop(hEventShutdownMTVThread);
  return 0LL;
}
