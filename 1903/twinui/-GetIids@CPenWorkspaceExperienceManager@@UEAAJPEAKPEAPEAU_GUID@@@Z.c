/*
 * XREFs of ?GetIids@CPenWorkspaceExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180217DE0
 * Callers:
 *     ?GetIids@CPenWorkspaceExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D11E0 (-GetIids@CPenWorkspaceExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CPenWorkspaceExperienceManager@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D11F0 (-GetIids@CPenWorkspaceExperienceManager@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CPenWorkspaceExperienceManager@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D1200 (-GetIids@CPenWorkspaceExperienceManager@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPenWorkspaceExperienceManager::GetIids(
        CPenWorkspaceExperienceManager *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::GetIids(
           this,
           iidCount,
           iids);
}
