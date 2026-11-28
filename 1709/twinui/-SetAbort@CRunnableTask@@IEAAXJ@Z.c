/*
 * XREFs of ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x18017936C
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x180027E90 (-Run@CRunnableTask@@UEAAJXZ.c)
 *     ?Kill@CRunnableTask@@UEAAJH@Z @ 0x180178D50 (-Kill@CRunnableTask@@UEAAJH@Z.c)
 *     ?Resume@CRunnableTask@@UEAAJXZ @ 0x180179310 (-Resume@CRunnableTask@@UEAAJXZ.c)
 *     ?Suspend@CRunnableTask@@UEAAJXZ @ 0x1801793B0 (-Suspend@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::SetAbort(CRunnableTask *this, int fAbort)
{
  void *hEvent; // rcx

  if ( this->_fAbort != fAbort )
  {
    _InterlockedExchange(&this->_fAbort, fAbort);
    hEvent = this->_hEvent;
    if ( hEvent )
    {
      if ( fAbort )
        SetEvent(hEvent);
      else
        ResetEvent(hEvent);
    }
  }
}
