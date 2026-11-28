/*
 * XREFs of ?Resume@CRunnableTask@@UEAAJXZ @ 0x18012C0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x18012C160 (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Resume(CRunnableTask *this)
{
  if ( this->_lState != 2 )
    return 2147500037LL;
  this->_lState = 1;
  CRunnableTask::SetAbort(this, 0);
  return ((__int64 (__fastcall *)(CRunnableTask *))this->ResumeRT)(this);
}
