/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69978229
 * Callers:
 *     ??$IconOverlayHandlers_RegistryQueried@AAH@CloudFilesTelemetry@@SGXAAH@Z @ 0x69902567 (--$IconOverlayHandlers_RegistryQueried@AAH@CloudFilesTelemetry@@SGXAAH@Z.c)
 *     ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110 (-_EventProc@CMountPoint@@CGKPAX@Z.c)
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N3@Z @ 0x6999481E (-GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverla.c)
 *     ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97 (--R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ.c)
 *     ??$TryFileDataObject@AAJ@Shell32LoggingTelemetry@@SGXAAJ@Z @ 0x69A7890F (--$TryFileDataObject@AAJ@Shell32LoggingTelemetry@@SGXAAJ@Z.c)
 *     ??$OplockInterruptSourceCreated@AAK@ChangeNotifyTelemetry@@SGXAAK@Z @ 0x69AB2821 (--$OplockInterruptSourceCreated@AAK@ChangeNotifyTelemetry@@SGXAAK@Z.c)
 *     ??$OplockRefreshFailed@AAK@ChangeNotifyTelemetry@@SGXAAK@Z @ 0x69AB2856 (--$OplockRefreshFailed@AAK@ChangeNotifyTelemetry@@SGXAAK@Z.c)
 *     ??$OplockRefreshed@AAK@ChangeNotifyTelemetry@@SGXAAK@Z @ 0x69AB2884 (--$OplockRefreshed@AAK@ChangeNotifyTelemetry@@SGXAAK@Z.c)
 *     ??$OplockSuspension@AAK@ChangeNotifyTelemetry@@SGXAAK@Z @ 0x69AB28B2 (--$OplockSuspension@AAK@ChangeNotifyTelemetry@@SGXAAK@Z.c)
 *     ?CloseInterruptHandle@FileSystemInterruptSource@@UAGJXZ @ 0x69AB31E0 (-CloseInterruptHandle@FileSystemInterruptSource@@UAGJXZ.c)
 *     ?OnBroken@FileSystemInterruptSource@@UAGJXZ @ 0x69AB3AF0 (-OnBroken@FileSystemInterruptSource@@UAGJXZ.c)
 *     ??$EmptyRecycleBin@AAJ@Shell32LoggingTelemetry@@SGXAAJ@Z @ 0x69AF1C94 (--$EmptyRecycleBin@AAJ@Shell32LoggingTelemetry@@SGXAAJ@Z.c)
 *     ??$UserDragToRearrangeIcons@AAI@DesktopIconLayoutTelemetry@@SGXAAI@Z @ 0x69C00D1C (--$UserDragToRearrangeIcons@AAI@DesktopIconLayoutTelemetry@@SGXAAI@Z.c)
 *     ??$ChangeExplorerLaunch@AAK@FileExplorerTelemetry@@SGXAAK@Z @ 0x69C6B849 (--$ChangeExplorerLaunch@AAK@FileExplorerTelemetry@@SGXAAK@Z.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SGX$$QAI@Z @ 0x69D06635 (--$BannerSuppressed@I@BannerTelemetry@@SGX$$QAI@Z.c)
 *     ??$BannerAddFailed@ABJ@BannerTelemetry@@SGXABJ@Z @ 0x69D08263 (--$BannerAddFailed@ABJ@BannerTelemetry@@SGXABJ@Z.c)
 *     ??$BannerInitFailed@ABJ@BannerTelemetry@@SGXABJ@Z @ 0x69D0830E (--$BannerInitFailed@ABJ@BannerTelemetry@@SGXABJ@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5)
{
  _BYTE v6[32]; // [esp+4h] [ebp-34h] BYREF
  int v7; // [esp+24h] [ebp-14h]
  int v8; // [esp+28h] [ebp-10h]
  int v9; // [esp+2Ch] [ebp-Ch]
  int v10; // [esp+30h] [ebp-8h]

  v7 = a5;
  v8 = 0;
  v9 = 4;
  v10 = 0;
  return _tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
