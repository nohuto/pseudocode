/*
 * XREFs of ??_EFullscreenCXHExperienceManagerBase@@MEAAPEAXI@Z @ 0x1803074F0
 * Callers:
 *     ??_EFullscreenCXHExperienceManagerBase@@OCI@EAAPEAXI@Z @ 0x1800D3D70 (--_EFullscreenCXHExperienceManagerBase@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x180306F1C (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
 */

FullscreenCXHExperienceManagerBase *__fastcall FullscreenCXHExperienceManagerBase::`vector deleting destructor'(
        FullscreenCXHExperienceManagerBase *this,
        char a2)
{
  FullscreenCXHExperienceManagerBase::~FullscreenCXHExperienceManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
