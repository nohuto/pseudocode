/*
 * XREFs of s_InitThread @ 0x1802F9820
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1802F8B7C (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1802F963C (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 */

__int64 __fastcall s_InitThread(CAgileObjectContainer **a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  signed int ControllerInUIThread; // ebx
  HWND *v5; // rcx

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
  a1[14] = (CAgileObjectContainer *)v3;
  ControllerInUIThread = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    ControllerInUIThread = CSettingsFlow::_CreateControllerInUIThread(a1);
    if ( ControllerInUIThread < 0 )
    {
      v5 = (HWND *)a1[14];
      if ( v5 )
        UIThreadInvoker::`scalar deleting destructor'(v5);
      a1[14] = 0LL;
    }
  }
  *((_DWORD *)a1 + 32) = ControllerInUIThread;
  return (unsigned int)ControllerInUIThread >> 31;
}
