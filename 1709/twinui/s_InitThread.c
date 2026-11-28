/*
 * XREFs of s_InitThread @ 0x1800B7EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800B7F80 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1803AA008 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall s_InitThread(CSettingsFlow *lpThreadParameter)
{
  UIThreadInvoker *v2; // rax
  UIThreadInvoker *v3; // rdi
  signed int ControllerInUIThread; // ebx
  unsigned int v5; // edx
  UIThreadInvoker *pMessenger; // rcx

  v2 = (UIThreadInvoker *)operator new(0x10uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2->_hwndMessenger = (HWND__ *)SHCreateWorkerWindowW(UIThreadInvoker::s_MessengerProc, -3LL, 0LL, 0LL, 0LL, v2);
    v3->_fPostQuitOnDestroy = 0;
  }
  else
  {
    v3 = 0LL;
  }
  lpThreadParameter->_pMessenger = v3;
  ControllerInUIThread = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    ControllerInUIThread = CSettingsFlow::_CreateControllerInUIThread(lpThreadParameter);
    if ( ControllerInUIThread < 0 )
    {
      pMessenger = lpThreadParameter->_pMessenger;
      if ( pMessenger )
        UIThreadInvoker::`scalar deleting destructor'(pMessenger, v5);
      lpThreadParameter->_pMessenger = 0LL;
    }
  }
  lpThreadParameter->_hrUIThreadInitialized = ControllerInUIThread;
  return (unsigned int)ControllerInUIThread >> 31;
}
