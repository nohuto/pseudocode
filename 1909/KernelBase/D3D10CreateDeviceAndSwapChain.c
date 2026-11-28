/*
 * XREFs of D3D10CreateDeviceAndSwapChain @ 0x180103F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall D3D10CreateDeviceAndSwapChain(
        IDXGIAdapter *pAdapter,
        D3D10_DRIVER_TYPE DriverType,
        HMODULE Software,
        UINT Flags,
        UINT SDKVersion,
        DXGI_SWAP_CHAIN_DESC *pSwapChainDesc,
        IDXGISwapChain **ppSwapChain,
        ID3D10Device **ppDevice)
{
  if ( ppSwapChain )
    *ppSwapChain = 0LL;
  if ( ppDevice )
    *ppDevice = 0LL;
  return -2147024769;
}
