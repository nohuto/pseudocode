/*
 * XREFs of ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAKXZ @ 0x1801416F0
 * Callers:
 *     ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800CE7A0 (-AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800CE7B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArg.c)
 *     ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDI@EAAKXZ @ 0x1800CE7C0 (-AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WDI@EAAKXZ.c)
 *     ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WGI@EAAKXZ @ 0x1800CE7D0 (-AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WGI@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@678@@Details@WRL@Microsoft@@WJA@EAAKXZ @ 0x1800CE7E0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_1800CE7E0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactPostActivatedEventArgs@678@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800CE860 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_1800CE860.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactVideoCallActivatedEventArgs@678@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1800CE870 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_1800CE870.c)
 *     ?AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WIA@EAAKXZ @ 0x1800CE880 (-AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WII@EAAKXZ @ 0x1800CE890 (-AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ @ 0x1800D0280 (-AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WGA@EAAKXZ @ 0x1800D0290 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$ChainLink@VObjec.c)
 *     ?AddRef@CFolderLauncherOptions@@WHA@EAAKXZ @ 0x1800D02A0 (-AddRef@CFolderLauncherOptions@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderLauncherOptions@@WHI@EAAKXZ @ 0x1800D02B0 (-AddRef@CFolderLauncherOptions@@WHI@EAAKXZ.c)
 *     ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1800D32A0 (-AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAsyncAction@Foundation@Windows@@V?$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U?$AsyncCausalityOptions@$1?c_gammaFlashAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@6@@Details@WRL@Microsoft@@WFI@EAAKXZ @ 0x1800D60A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAsyncAction@Found.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef(
        Windows::ApplicationModel::Actions::CMainWindowActivationInfo *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 20);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 20, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
