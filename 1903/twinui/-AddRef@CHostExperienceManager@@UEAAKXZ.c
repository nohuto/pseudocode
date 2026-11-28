/*
 * XREFs of ?AddRef@CHostExperienceManager@@UEAAKXZ @ 0x180032C90
 * Callers:
 *     ?AddRef@CHostExperienceManager@@W7EAAKXZ @ 0x1800D0640 (-AddRef@CHostExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WBA@EAAKXZ @ 0x1800D0650 (-AddRef@CSoftLandingExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CHostExperienceManager@@WBI@EAAKXZ @ 0x1800D0660 (-AddRef@CHostExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ @ 0x1800D0670 (-AddRef@CSoftLandingExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CHostExperienceManager@@WCI@EAAKXZ @ 0x1800D0680 (-AddRef@CHostExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ @ 0x1800D0D30 (-AddRef@CSoftLandingExperienceManager@@WDA@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WDI@EAAKXZ @ 0x1800D0D40 (-AddRef@CSoftLandingExperienceManager@@WDI@EAAKXZ.c)
 *     ?AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x1800D0D50 (-AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostExperienceManager::AddRef(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v4; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v4 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v4 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
