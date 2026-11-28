/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@UEAAKXZ @ 0x18008C8C0
 * Callers:
 *     ?AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ @ 0x1800D51B0 (-AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ @ 0x1800D51C0 (-AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ @ 0x1800D51D0 (-AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ @ 0x1800D51E0 (-AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ @ 0x1800D51F0 (-AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ @ 0x1800D5200 (-AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ @ 0x1800D5210 (-AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ @ 0x1800D5220 (-AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ @ 0x1800D5230 (-AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WFA@EAAKXZ @ 0x1800D5240 (-AddRef@CPenWorkspaceExperienceManager@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPenWorkspaceExperienceManager::AddRef(CPenWorkspaceExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::AddRef(this);
}
