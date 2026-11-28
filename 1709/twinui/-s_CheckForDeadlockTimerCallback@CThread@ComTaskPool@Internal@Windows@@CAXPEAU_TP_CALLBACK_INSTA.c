/*
 * XREFs of ?s_CheckForDeadlockTimerCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180164C90
 * Callers:
 *     <none>
 * Callees:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18009744C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::s_CheckForDeadlockTimerCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        _QWORD *pvContext,
        _TP_TIMER *a3)
{
  Windows::Internal::ComTaskPool::TaskData *v4; // rbx

  if ( *((_BYTE *)pvContext + 97) )
  {
    v4 = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( *((_BYTE *)pvContext + 97) )
    {
      Windows::Internal::ComTaskPool::s_fCanReuseThreads = 0;
      v4 = (Windows::Internal::ComTaskPool::TaskData *)pvContext[3];
      if ( v4 )
      {
        pvContext[3] = v4->pNext;
        v4->pNext = 0LL;
        if ( (Windows::Internal::ComTaskPool::TaskData *)pvContext[4] == v4 )
          pvContext[4] = 0LL;
      }
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( v4 )
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v4);
  }
}
