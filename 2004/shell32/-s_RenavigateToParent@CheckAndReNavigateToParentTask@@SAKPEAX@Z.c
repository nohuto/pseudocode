/*
 * XREFs of ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x18051A200
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180063A20 (-SHCoInitialize@@YAJXZ.c)
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x180519378 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x180519F8C (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 */

__int64 __fastcall CheckAndReNavigateToParentTask::s_RenavigateToParent(LPCITEMIDLIST *this)
{
  HRESULT v2; // edi

  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    CheckAndReNavigateToParentTask::_RenavigateToParent(this);
    if ( !v2 )
      CoUninitialize();
  }
  if ( this )
    CheckAndReNavigateToParentTask::`scalar deleting destructor'((CheckAndReNavigateToParentTask *)this);
  return 0LL;
}
