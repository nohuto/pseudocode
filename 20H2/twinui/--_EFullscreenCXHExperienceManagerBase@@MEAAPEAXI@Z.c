/*
 * XREFs of ??_EFullscreenCXHExperienceManagerBase@@MEAAPEAXI@Z @ 0x1802D5CB4
 * Callers:
 *     ??_EFullscreenCXHExperienceManagerBase@@OCI@EAAPEAXI@Z @ 0x1800D59D0 (--_EFullscreenCXHExperienceManagerBase@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x1802D5B1C (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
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
