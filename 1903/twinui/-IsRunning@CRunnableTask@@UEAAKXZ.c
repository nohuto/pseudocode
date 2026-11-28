/*
 * XREFs of ?IsRunning@CRunnableTask@@UEAAKXZ @ 0x1800911B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::IsRunning(CRunnableTask *this)
{
  return (unsigned int)this->_lState;
}
