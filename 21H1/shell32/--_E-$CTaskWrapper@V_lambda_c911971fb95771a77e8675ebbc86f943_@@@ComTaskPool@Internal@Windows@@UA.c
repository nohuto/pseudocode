/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x698F9540
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c911971fb95771a77e8675ebbc86f943_>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  this[2] = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
