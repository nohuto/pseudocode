/*
 * XREFs of ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z @ 0x180370950
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180371554 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180371AE8 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::InvokeFlowFromApplication(CDevicesFlow *this, HWND a2)
{
  __int64 result; // rax
  HWND Ancestor; // rax

  result = CDevicesFlow::_InitializeDevicesFlow((CDevicesFlow *)((char *)this - 8));
  *((_BYTE *)this + 313) = (int)result >= 0;
  if ( (int)result >= 0 )
  {
    *((_QWORD *)this + 32) = a2;
    Ancestor = GetAncestor(a2, 2u);
    *((_QWORD *)this + 33) = Ancestor;
    if ( !Ancestor )
      *((_QWORD *)this + 33) = *((_QWORD *)this + 32);
    return CDevicesFlow::_CreateAndInitializeUIPage((char *)this - 8);
  }
  return result;
}
