/*
 * XREFs of s_InitThread @ 0x1800845B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x18008465C (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1803598A4 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall s_InitThread(CSettingsFlow *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  signed int ControllerInUIThread; // ebx
  unsigned int v5; // edx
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
  ControllerInUIThread = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    ControllerInUIThread = CSettingsFlow::_CreateControllerInUIThread(a1);
    if ( ControllerInUIThread < 0 )
    {
      v7 = (UIThreadInvoker *)*((_QWORD *)a1 + 14);
      if ( v7 )
        UIThreadInvoker::`scalar deleting destructor'(v7, v5);
      *((_QWORD *)a1 + 14) = 0LL;
    }
  }
  *((_DWORD *)a1 + 32) = ControllerInUIThread;
  return (unsigned int)ControllerInUIThread >> 31;
}
