/*
 * XREFs of ?GetSnapOptions@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAK@Z @ 0x180091C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionImpl::GetSnapOptions(
        CCommonApplicationViewOcclusionPositionImpl *this,
        unsigned int *pSnapOptions)
{
  *pSnapOptions = this->_snapOptions;
  return 0LL;
}
