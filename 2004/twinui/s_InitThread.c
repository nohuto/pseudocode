/*
 * XREFs of s_InitThread @ 0x18006AD50
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x18006ADE8 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x18034DF64 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall s_InitThread(CSettingsFlow *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  unsigned int v4; // edx
  int ControllerInUIThread; // ebx
  UIThreadInvoker *v7; // rcx

  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *v2 = SHCreateWorkerWindowW(UIThreadInvoker::s_MessengerProc, -3LL, 0LL);
    *((_BYTE *)v3 + 8) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)a1 + 14) = v3;
  if ( v3 )
  {
    ControllerInUIThread = CSettingsFlow::_CreateControllerInUIThread(a1);
    if ( ControllerInUIThread < 0 )
    {
      v7 = (UIThreadInvoker *)*((_QWORD *)a1 + 14);
      if ( v7 )
        UIThreadInvoker::`scalar deleting destructor'(v7, v4);
      *((_QWORD *)a1 + 14) = 0LL;
    }
  }
  else
  {
    ControllerInUIThread = -2147024882;
  }
  *((_DWORD *)a1 + 32) = ControllerInUIThread;
  return (unsigned int)ControllerInUIThread >> 31;
}
