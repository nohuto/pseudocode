/*
 * XREFs of ?GetIids@CPenWorkspaceExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18020E360
 * Callers:
 *     ?GetIids@CPenWorkspaceExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D5280 (-GetIids@CPenWorkspaceExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CPenWorkspaceExperienceManager@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D5290 (-GetIids@CPenWorkspaceExperienceManager@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CPenWorkspaceExperienceManager@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D52A0 (-GetIids@CPenWorkspaceExperienceManager@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPenWorkspaceExperienceManager::GetIids(__int64 this, _DWORD *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::GetIids(
           this,
           a2,
           a3);
}
