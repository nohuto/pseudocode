/*
 * XREFs of ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z @ 0x1801A7410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x1801A8318 (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 */

CProcessAndThreadRefHost *__fastcall CProcessAndThreadRefHost::`scalar deleting destructor'(
        CProcessAndThreadRefHost *this,
        char a2)
{
  *(_QWORD *)this = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
