/*
 * XREFs of D3D11On12CreateDevice @ 0x18010EEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall D3D11On12CreateDevice(
        IUnknown *pDevice,
        UINT Flags,
        const D3D_FEATURE_LEVEL *pFeatureLevels,
        UINT FeatureLevels,
        IUnknown *const *ppCommandQueues,
        UINT NumQueues,
        UINT NodeMask,
        ID3D11Device **ppDevice,
        ID3D11DeviceContext **ppImmediateContext,
        D3D_FEATURE_LEVEL *pChosenFeatureLevel)
{
  if ( ppDevice )
    *ppDevice = 0LL;
  if ( ppImmediateContext )
    *ppImmediateContext = 0LL;
  if ( pChosenFeatureLevel )
    *pChosenFeatureLevel = 0;
  return -2147024769;
}
