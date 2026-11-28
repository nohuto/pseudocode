/*
 * XREFs of _Init_thread_header @ 0x18000CE88
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180039938 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@0@XZ @ 0x18004B88C (--$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducat_ea_18004B88C.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180050DC0 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@winrt@@YA?AUIKnownUserPropertiesStatics@System@Windows@0@XZ @ 0x18007E438 (--$get_activation_factory@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPro_ea_18007E438.c)
 *     ??$get_activation_factory@UUser@System@Windows@winrt@@UIUserStatics@234@@winrt@@YA?AUIUserStatics@System@Windows@0@XZ @ 0x18007E570 (--$get_activation_factory@UUser@System@Windows@winrt@@UIUserStatics@234@@winrt@@YA-AUIUserStatic.c)
 *     ??$get_activation_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@XZ @ 0x18007E6A8 (--$get_activation_factory@UUserManager@Internal@System@Windows@winrt@@UISignInState_ea_18007E6A8.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x18009EA98 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_18009EA98.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800A342C (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ??$get_activation_factory@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@winrt@@YA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@0@XZ @ 0x1800B1F6C (--$get_activation_factory@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Sec_ea_1800B1F6C.c)
 *     ??$get_activation_factory@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@winrt@@YA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@0@XZ @ 0x1800B20A4 (--$get_activation_factory@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Secu_ea_1800B20A4.c)
 *     ??$get_activation_factory@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@0@XZ @ 0x1800C3AC8 (--$get_activation_factory@UClientAttributes@Flighting@Internal@Windows@winrt@@UICom_ea_1800C3AC8.c)
 *     ??$_Callback_once@V?$tuple@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@AEAVexception_ptr@std@@@std@@U?$integer_sequence@_K$0A@@2@$00@std@@YAHPEAX0PEAPEAX@Z @ 0x1800CC8F0 (--$_Callback_once@V-$tuple@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@AEAVexception_ptr@st.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x18011D75C (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 *     ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801A3D20 (-DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ??$get_activation_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@XZ @ 0x1801CAE90 (--$get_activation_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Sec_ea_1801CAE90.c)
 *     ??$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@winrt@@YA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@0@XZ @ 0x1801CAFC8 (--$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows_ea_1801CAFC8.c)
 *     ??$get_activation_factory@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@winrt@@YA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@0@XZ @ 0x1801CCBB8 (--$get_activation_factory@UTokenBrokerInternal@Web@Authentication@Security@Internal_ea_1801CCBB8.c)
 *     ?Parse@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801D3F80 (-Parse@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     ??$get_activation_factory@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@XZ @ 0x1801E39E8 (--$get_activation_factory@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActiva_ea_1801E39E8.c)
 * Callees:
 *     _Init_thread_wait @ 0x18000CF40 (_Init_thread_wait.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&CriticalSection);
}
