/*
 * XREFs of ?QueryInterface@CPenWorkspaceExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800298C0
 * Callers:
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2EB0 (-QueryInterface@CPenWorkspaceExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2EC0 (-QueryInterface@CPenWorkspaceExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2ED0 (-QueryInterface@CPenWorkspaceExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2EE0 (-QueryInterface@CPenWorkspaceExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2EF0 (-QueryInterface@CPenWorkspaceExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2F00 (-QueryInterface@CPenWorkspaceExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2F10 (-QueryInterface@CPenWorkspaceExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2F20 (-QueryInterface@CPenWorkspaceExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPenWorkspaceExperienceManager@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2F30 (-QueryInterface@CPenWorkspaceExperienceManager@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180029954 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@.c)
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::QueryInterface(
        CPenWorkspaceExperienceManager *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_6a9391e9_c8c9_4a1b_b31f_1f6f529ca573) )
  {
    *v7 = v8;
    CanCastTo = 0;
    goto LABEL_6;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::CanCastTo(
                v8 + 8,
                v9);
  if ( CanCastTo >= 0 )
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)CanCastTo;
}
