/*
 * XREFs of ?Resume@CRunnableTask@@UEAAJXZ @ 0x180179310
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x18017936C (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Resume(CRunnableTask *this)
{
  if ( this->_lState != 2 )
    return 2147500037LL;
  this->_lState = 1;
  CRunnableTask::SetAbort(this, 0);
  return ((__int64 (__fastcall *)(CRunnableTask *))this->ResumeRT)(this);
}
