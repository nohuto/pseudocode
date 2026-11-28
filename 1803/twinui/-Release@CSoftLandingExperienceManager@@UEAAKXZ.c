/*
 * XREFs of ?Release@CSoftLandingExperienceManager@@UEAAKXZ @ 0x180309900
 * Callers:
 *     ?Release@CSoftLandingExperienceManager@@W7EAAKXZ @ 0x18006D670 (-Release@CSoftLandingExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBA@EAAKXZ @ 0x18006D680 (-Release@CSoftLandingExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WBI@EAAKXZ @ 0x18006D690 (-Release@CSoftLandingExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x18006D6A0 (-Release@CSoftLandingExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WDA@EAAKXZ @ 0x18006D6B0 (-Release@CSoftLandingExperienceManager@@WDA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WDI@EAAKXZ @ 0x180072C60 (-Release@CSoftLandingExperienceManager@@WDI@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x180072C70 (-Release@CSoftLandingExperienceManager@@WEA@EAAKXZ.c)
 *     ?Release@CSoftLandingExperienceManager@@WCI@EAAKXZ @ 0x180073100 (-Release@CSoftLandingExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSoftLandingExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>>::Release(this);
}
