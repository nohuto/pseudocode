/*
 * XREFs of ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z @ 0x1800B3A00
 * Callers:
 *     ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x1800B398C (-_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z.c)
 * Callees:
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x1800B3A54 (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_AddDesktopTask(CDesktopBrowser *this, struct IRunnableTask *a2)
{
  __int64 result; // rax

  result = CDesktopBrowser::_InitScheduler(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IRunnableTask *, void *, _QWORD, int))(**((_QWORD **)this + 54)
                                                                                          + 24LL))(
             *((_QWORD *)this + 54),
             a2,
             &unk_1805D3820,
             0LL,
             0x10000000);
  return result;
}
