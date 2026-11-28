/*
 * XREFs of ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x1800B398C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180067930 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z @ 0x1800B3A00 (-_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::_OnAddToRecent(CDesktopBrowser *this, void *a2, unsigned int a3)
{
  unsigned int v4; // r8d
  struct IRunnableTask *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)CTaskAddDoc_Create(a2, a3, &v5) >= 0 )
  {
    CDesktopBrowser::_AddDesktopTask(this, v5, v4);
    ((void (__fastcall *)(struct IRunnableTask *))v5->lpVtbl->Release)(v5);
  }
}
