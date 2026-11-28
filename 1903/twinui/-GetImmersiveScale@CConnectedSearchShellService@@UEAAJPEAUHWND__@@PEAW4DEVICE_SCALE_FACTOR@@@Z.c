/*
 * XREFs of ?GetImmersiveScale@CConnectedSearchShellService@@UEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1801AC750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::GetImmersiveScale(
        CConnectedSearchShellService *this,
        HWND__ *hwnd,
        DEVICE_SCALE_FACTOR *pImmersiveScale)
{
  __int64 result; // rax

  result = 0LL;
  *pImmersiveScale = SCALE_100_PERCENT;
  if ( hwnd )
  {
    if ( this->_spszLastErrorTracingData._cchStringData )
      return GetScaleFactorForWindow(hwnd, pImmersiveScale);
  }
  return result;
}
