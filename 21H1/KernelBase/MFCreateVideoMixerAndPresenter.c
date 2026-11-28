/*
 * XREFs of MFCreateVideoMixerAndPresenter @ 0x18010F2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall MFCreateVideoMixerAndPresenter(
        IUnknown *pMixerOwner,
        IUnknown *pPresenterOwner,
        const IID *const riidMixer,
        void **ppvVideoMixer,
        const IID *const riidPresenter,
        void **ppvVideoPresenter)
{
  if ( ppvVideoMixer )
    *ppvVideoMixer = 0LL;
  if ( ppvVideoPresenter )
    *ppvVideoPresenter = 0LL;
  return -2147024769;
}
