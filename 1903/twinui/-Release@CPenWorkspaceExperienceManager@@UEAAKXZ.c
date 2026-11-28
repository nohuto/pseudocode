/*
 * XREFs of ?Release@CPenWorkspaceExperienceManager@@UEAAKXZ @ 0x180049860
 * Callers:
 *     ?Release@CPenWorkspaceExperienceManager@@W7EAAKXZ @ 0x1800D13A0 (-Release@CPenWorkspaceExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBA@EAAKXZ @ 0x1800D13B0 (-Release@CPenWorkspaceExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBI@EAAKXZ @ 0x1800D13C0 (-Release@CPenWorkspaceExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WCA@EAAKXZ @ 0x1800D13D0 (-Release@CPenWorkspaceExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WCI@EAAKXZ @ 0x1800D13E0 (-Release@CPenWorkspaceExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WDA@EAAKXZ @ 0x1800D13F0 (-Release@CPenWorkspaceExperienceManager@@WDA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WDI@EAAKXZ @ 0x1800D1400 (-Release@CPenWorkspaceExperienceManager@@WDI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WEA@EAAKXZ @ 0x1800D1410 (-Release@CPenWorkspaceExperienceManager@@WEA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WEI@EAAKXZ @ 0x1800D1420 (-Release@CPenWorkspaceExperienceManager@@WEI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WFA@EAAKXZ @ 0x1800D1430 (-Release@CPenWorkspaceExperienceManager@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPenWorkspaceExperienceManager::Release(CPenWorkspaceExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(this);
}
