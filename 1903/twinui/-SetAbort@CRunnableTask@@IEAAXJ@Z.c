/*
 * XREFs of ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x18012C160
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18000B900 (-Run@CRunnableTask@@UEAAJXZ.c)
 *     ?Kill@CRunnableTask@@UEAAJH@Z @ 0x18012B5C0 (-Kill@CRunnableTask@@UEAAJH@Z.c)
 *     ?Resume@CRunnableTask@@UEAAJXZ @ 0x18012C0E0 (-Resume@CRunnableTask@@UEAAJXZ.c)
 *     ?Suspend@CRunnableTask@@UEAAJXZ @ 0x18012CB70 (-Suspend@CRunnableTask@@UEAAJXZ.c)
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
