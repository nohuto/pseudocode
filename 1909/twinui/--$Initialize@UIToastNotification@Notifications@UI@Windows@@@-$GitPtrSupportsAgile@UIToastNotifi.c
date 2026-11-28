/*
 * XREFs of ??$Initialize@UIToastNotification@Notifications@UI@Windows@@@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJPEAUIToastNotification@Notifications@UI@2@@Z @ 0x1803D2060
 * Callers:
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803D7348 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotif.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803E23F8 (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUITo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18004068C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800406D0 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18004FB98 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::Initialize<Windows::UI::Notifications::IToastNotification>(
        __int64 a1,
        IUnknown *a2)
{
  unsigned int v3; // ebx
  __int64 *v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v3 = 0;
  v4 = (__int64 *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v6);
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                           a2,
                           (IAgileReference **)v4);
  }
  else
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::operator=(v4, (char *)&v6);
    Microsoft::WRL::WeakRef::~WeakRef(&v6);
  }
  return v3;
}
