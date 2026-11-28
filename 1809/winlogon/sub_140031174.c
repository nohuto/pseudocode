/*
 * XREFs of sub_140031174 @ 0x140031174
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

__int64 sub_140031174()
{
  unsigned int v0; // ebx
  _TP_POOL *Threadpool; // rax
  _TP_POOL *v2; // rdi
  _TP_CLEANUP_GROUP *ThreadpoolCleanupGroup; // rax

  v0 = 0;
  pcbe.Version = 3;
  pcbe.Pool = 0LL;
  pcbe.CleanupGroup = 0LL;
  pcbe.CleanupGroupCancelCallback = 0LL;
  *(_OWORD *)&pcbe.RaceDll = 0LL;
  pcbe.FinalizationCallback = 0LL;
  pcbe.u.Flags = 0;
  pcbe.CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
  pcbe.Size = 72;
  Threadpool = CreateThreadpool(0LL);
  v2 = Threadpool;
  if ( !Threadpool )
    return GetLastError();
  SetThreadpoolThreadMaximum(Threadpool, 0xAu);
  SetThreadpoolThreadMinimum(v2, 1u);
  ThreadpoolCleanupGroup = CreateThreadpoolCleanupGroup();
  if ( !ThreadpoolCleanupGroup )
  {
    CloseThreadpool(v2);
    return GetLastError();
  }
  pcbe.Pool = v2;
  pcbe.CleanupGroup = ThreadpoolCleanupGroup;
  pcbe.CleanupGroupCancelCallback = 0LL;
  ptpcg = ThreadpoolCleanupGroup;
  qword_1400AA380 = (__int64)v2;
  return v0;
}
