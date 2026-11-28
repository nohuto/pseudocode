/*
 * XREFs of ?GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAU_OCCLUSION_WINDOW_INFORMATION@@@Z @ 0x180091C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement(
        CCommonApplicationViewOcclusionPositionImpl *this,
        _OCCLUSION_WINDOW_INFORMATION *pWindowInformation)
{
  __int64 result; // rax

  result = 0LL;
  *pWindowInformation = this->_windowInformation;
  return result;
}
