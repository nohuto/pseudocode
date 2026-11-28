/*
 * XREFs of ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180371270
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180371554 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180371AE8 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::StartFlow(CDevicesFlow *this, struct IImmersiveMonitor *a2, HWND a3)
{
  __int64 result; // rax
  HWND Ancestor; // rax

  result = CDevicesFlow::_InitializeDevicesFlow(this);
  *((_BYTE *)this + 321) = (int)result >= 0;
  if ( (int)result >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 41, (__int64)a2);
    *((_QWORD *)this + 33) = a3;
    Ancestor = GetAncestor(a3, 2u);
    *((_QWORD *)this + 34) = Ancestor;
    if ( !Ancestor )
      *((_QWORD *)this + 34) = *((_QWORD *)this + 33);
    return CDevicesFlow::_CreateAndInitializeUIPage(this);
  }
  return result;
}
