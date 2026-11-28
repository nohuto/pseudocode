/*
 * XREFs of s_InitThread @ 0x18008A980
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x18008A890 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x18037A294 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall s_InitThread(CSettingsFlow *lpThreadParameter)
{
  UIThreadInvoker *v2; // rax
  UIThreadInvoker *v3; // rbx
  unsigned int v4; // edx
  int ControllerInUIThread; // ebx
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
  if ( v3 )
  {
    ControllerInUIThread = CSettingsFlow::_CreateControllerInUIThread(lpThreadParameter);
    if ( ControllerInUIThread < 0 )
    {
      pMessenger = lpThreadParameter->_pMessenger;
      if ( pMessenger )
        UIThreadInvoker::`scalar deleting destructor'(pMessenger, v4);
      lpThreadParameter->_pMessenger = 0LL;
    }
  }
  else
  {
    ControllerInUIThread = -2147024882;
  }
  lpThreadParameter->_hrUIThreadInitialized = ControllerInUIThread;
  return (unsigned int)ControllerInUIThread >> 31;
}
