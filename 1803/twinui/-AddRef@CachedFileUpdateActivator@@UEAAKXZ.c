/*
 * XREFs of ?AddRef@CachedFileUpdateActivator@@UEAAKXZ @ 0x1802CCD20
 * Callers:
 *     ?AddRef@CachedFileUpdateActivator@@WBI@EAAKXZ @ 0x180071F10 (-AddRef@CachedFileUpdateActivator@@WBI@EAAKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WCA@EAAKXZ @ 0x180071F20 (-AddRef@CachedFileUpdateActivator@@WCA@EAAKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WEA@EAAKXZ @ 0x180071F30 (-AddRef@CachedFileUpdateActivator@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CachedFileUpdateActivator::AddRef(CachedFileUpdateActivator *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::FtmBase>>::AddRef(this);
}
