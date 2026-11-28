/*
 * XREFs of ?CreateUIPageForConfiguration@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18030ED20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::CreateUIPageForConfiguration(__int64 a1)
{
  *(_BYTE *)(a1 + 296) = 0;
  return CDevicesFlow::_CreateAndInitializeUIPage(a1 - 24);
}
