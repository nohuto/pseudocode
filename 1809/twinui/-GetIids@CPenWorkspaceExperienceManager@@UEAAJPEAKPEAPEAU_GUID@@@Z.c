/*
 * XREFs of ?GetIids@CPenWorkspaceExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801FEF50
 * Callers:
 *     ?GetIids@CPenWorkspaceExperienceManager@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800BAAF0 (-GetIids@CPenWorkspaceExperienceManager@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CPenWorkspaceExperienceManager@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800BAB00 (-GetIids@CPenWorkspaceExperienceManager@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UIWeakReferenceSource@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801FE8F8 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIPenWorkspaceE.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::GetIids(
        CPenWorkspaceExperienceManager *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  struct _GUID *v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0xA0uLL);
  if ( v7 )
  {
    v10 = 0;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,IWeakReferenceSource,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::FillArrayWithIid(
      v6,
      &v10,
      (__int64)v7);
    *a2 = 10;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
