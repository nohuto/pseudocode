/*
 * XREFs of ?InitializeCustomThreadPool@@YAKXZ @ 0x14004BEFC
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 InitializeCustomThreadPool(void)
{
  unsigned int v0; // ebx
  _TP_POOL *Threadpool; // rax
  _TP_POOL *v2; // rdi
  _TP_CLEANUP_GROUP *ThreadpoolCleanupGroup; // rax

  v0 = 0;
  g_TpEnvironment.Version = 3;
  g_TpEnvironment.Pool = 0LL;
  g_TpEnvironment.CleanupGroup = 0LL;
  g_TpEnvironment.CleanupGroupCancelCallback = 0LL;
  *(_OWORD *)&g_TpEnvironment.RaceDll = 0LL;
  g_TpEnvironment.FinalizationCallback = 0LL;
  g_TpEnvironment.u.Flags = 0;
  g_TpEnvironment.CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
  g_TpEnvironment.Size = 72;
  Threadpool = CreateThreadpool(0LL);
  v2 = Threadpool;
  if ( Threadpool )
  {
    SetThreadpoolThreadMaximum(Threadpool, 0xAu);
    SetThreadpoolThreadMinimum(v2, 1u);
    ThreadpoolCleanupGroup = CreateThreadpoolCleanupGroup();
    if ( ThreadpoolCleanupGroup )
    {
      g_TpEnvironment.Pool = v2;
      g_TpEnvironment.CleanupGroup = ThreadpoolCleanupGroup;
      g_TpEnvironment.CleanupGroupCancelCallback = 0LL;
      g_CleanupGroup = ThreadpoolCleanupGroup;
      g_pThreadPool = (__int64)v2;
      return v0;
    }
    CloseThreadpool(v2);
  }
  return GetLastError();
}
