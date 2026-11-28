/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIPenWorkspaceExperienceManager2@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@9@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@9@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1800BAEEC
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UIPenWorkspaceExperienceManager2@5678@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800BB120 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::FillArrayWithIid(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch> *this,
        unsigned int *index,
        _GUID *iids)
{
  int v3; // ecx

  v3 = *index;
  iids[*index] = GUID_00000038_0000_0000_c000_000000000046;
  iids[v3 + 1] = GUID_e1157360_4454_4d8b_b7d1_b44296b24b64;
  iids[v3 + 2] = GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb;
  iids[v3 + 3] = GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2;
  iids[v3 + 4] = GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0;
  iids[v3 + 5] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
  iids[v3 + 6] = GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f;
  iids[v3 + 7] = GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270;
  iids[v3 + 8] = GUID_2c930d4f_6bbf_4fbc_9a51_28b6dbbd1c51;
  iids[v3 + 9] = GUID_f657ae3a_8c2c_423b_b9a9_4e056a6a73ff;
  *index = v3 + 10;
}
