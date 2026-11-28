/*
 * XREFs of ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70
 * Callers:
 *     ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180019980 (-Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@1@XZ @ 0x18004B7D8 (--$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsSt.c)
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005029C (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@U?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@567@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x18007CF2C (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??$as@UIPropertyValue@Foundation@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@4@@impl@winrt@@YA?AUIPropertyValue@Foundation@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@01@@Z @ 0x18007D56C (--$as@UIPropertyValue@Foundation@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@.c)
 *     ??$as@UUser@System@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@4@@impl@winrt@@YA?AUUser@System@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@01@@Z @ 0x18007D5EC (--$as@UUser@System@Windows@winrt@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@4@@impl@.c)
 *     ??$get_activation_factory@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@YA?AUIKnownUserPropertiesStatics@System@Windows@1@XZ @ 0x18007E384 (--$get_activation_factory@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatic.c)
 *     ??$get_activation_factory@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@YA?AUIUserStatics@System@Windows@1@XZ @ 0x18007E4BC (--$get_activation_factory@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@YA-AUIUserS.c)
 *     ??$get_activation_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@YA?AUISignInStateManager@Internal@System@Windows@1@XZ @ 0x18007E5F4 (--$get_activation_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@.c)
 *     ??$to_hstring@PEBDX@winrt@@YA?AUhstring@0@AEBQEBD@Z @ 0x18007E7E0 (--$to_hstring@PEBDX@winrt@@YA-AUhstring@0@AEBQEBD@Z.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007EA98 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AuthenticationStatusChanged@?$consume_Windows_System_IUserWatcher@UIUserWatcher@System@Windows@winrt@@@impl@winrt@@QEBA?AUevent_token@3@AEBU?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@3@@Z @ 0x18007F5B0 (-AuthenticationStatusChanged@-$consume_Windows_System_IUserWatcher@UIUserWatcher@System@Windows@.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007F61C (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA_KAEBUUser@345@@Z @ 0x18007FBDC (-GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA_KAEBUUser@345@@Z.c)
 *     ?GetPropertyAsync@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@@Z @ 0x18007FE70 (-GetPropertyAsync@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-.c)
 *     ?GetString@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800800C4 (-GetString@-$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@.c)
 *     ?GetUserForContext@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA?AUUser@System@Windows@3@_K@Z @ 0x18008025C (-GetUserForContext@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@In.c)
 *     ?GuestHost@?$consume_Windows_System_IKnownUserPropertiesStatics@UIKnownUserPropertiesStatics@System@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180080A20 (-GuestHost@-$consume_Windows_System_IKnownUserPropertiesStatics@UIKnownUserPropertiesStatics@Sys.c)
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1800814D0 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?Type@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AW4UserType@System@Windows@3@XZ @ 0x1800825F0 (-Type@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-AW4UserType@.c)
 *     ?to_hstring@hstring_builder@impl@winrt@@QEAA?AUhstring@3@XZ @ 0x1800832D4 (-to_hstring@hstring_builder@impl@winrt@@QEAA-AUhstring@3@XZ.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@U?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@89@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x1800B1BD0 (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     ??$get_activation_factory@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@YA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@1@XZ @ 0x1800B1EB8 (--$get_activation_factory@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows.c)
 *     ??$get_activation_factory@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@YA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@1@XZ @ 0x1800B1FF0 (--$get_activation_factory@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@.c)
 *     ?Cancel@?$consume_IAsyncInfo@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBAXXZ @ 0x1800B22BC (-Cancel@-$consume_IAsyncInfo@U-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authenticatio.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUClientAttributes@Flighting@Internal@Windows@3@AEBUhstring@param@3@0@Z @ 0x1800B2338 (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 *     ?GetResults@?$consume_IAsyncOperation@U?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@UIInspectable@234@@impl@winrt@@QEBA?AUIInspectable@Foundation@Windows@3@XZ @ 0x1800B23BC (-GetResults@-$consume_IAsyncOperation@U-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B2430 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetTicketAsync@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorForUser@UIOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@3@AEBUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@63@@Z @ 0x1800B2724 (-GetTicketAsync@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemAuthenticatorF.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x1800B2888 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ??$get_activation_factory@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@1@XZ @ 0x1800C3A14 (--$get_activation_factory@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingA.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5DE4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?Insert@?$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@AEBU43@@Z @ 0x1800C6390 (-Insert@-$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@.c)
 *     ?ToUriQueryString@?$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800C72C8 (-ToUriQueryString@-$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flig.c)
 *     ?Lookup@?$consume_IMapView@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA?AUhstring@3@AEBU4param@3@@Z @ 0x1801CA9D4 (-Lookup@-$consume_IMapView@U-$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x1801CAA54 (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 *     ??$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@U?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@9winrt@@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x1801CAAF4 (--$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winr.c)
 *     ??$get_activation_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@1@XZ @ 0x1801CADDC (--$get_activation_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows.c)
 *     ??$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@YA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@1@XZ @ 0x1801CAF14 (--$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWeb.c)
 *     ?CreateWithPromptType@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@3@AEBUWebAccountProvider@Credentials@893@AEBUhstring@param@3@1AEBW4WebTokenRequestPromptType@567893@@Z @ 0x1801CB1FC (-CreateWithPromptType@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory.c)
 *     ?ErrorCode@?$consume_Windows_Security_Authentication_Web_Core_IWebProviderError@UIWebProviderError@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBAIXZ @ 0x1801CB2A4 (-ErrorCode@-$consume_Windows_Security_Authentication_Web_Core_IWebProviderError@UIWebProviderErr.c)
 *     ?GetAt@?$consume_IVectorView@U?$IVectorView@UWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWebTokenResponse@Core@Web@Authentication@Security@45@@impl@winrt@@QEBA?AUWebTokenResponse@Core@Web@Authentication@Security@Windows@3@I@Z @ 0x1801CB2D8 (-GetAt@-$consume_IVectorView@U-$IVectorView@UWebTokenResponse@Core@Web@Authentication@Security@W.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1801CB350 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?GetTokenSilentlyAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebTokenRequest@Core@Web@Authentication@Security@63@AEBUWebAccount@Credentials@Security@63@@Z @ 0x1801CB8C0 (-GetTokenSilentlyAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCore.c)
 *     ?Token@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801CBAA8 (-Token@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@C.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBU3param@2@0@Z @ 0x1801CBF18 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBU3param@2@0@Z.c)
 *     ??$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@9winrt@@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x1801CC24C (--$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@U?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@78@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x1801CC534 (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@U?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@78@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x1801CC81C (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 *     ??$get_activation_factory@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@YA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@1@XZ @ 0x1801CCB04 (--$get_activation_factory@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winr.c)
 *     ?Authority@?$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801CD140 (-Authority@-$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Crede.c)
 *     ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebAccountProvider@Credentials@Security@63@AEBUhstring@param@3@@Z @ 0x1801CD208 (-FindAccountAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManag.c)
 *     ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@0@Z @ 0x1801CD300 (-FindAccountProviderAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationC.c)
 *     ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@3@XZ @ 0x1801CD7F0 (-GetDefaultSignInAccountAsync@-$consume_Windows_Internal_Security_Authentication_Web_ITokenBroke.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801CDEA4 (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 *     ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@?$consume_IActivationFactory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@Windows@2@XZ @ 0x1801E38A4 (--$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@-$consume_IActivationFacto.c)
 *     ??$get_activation_factory@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ @ 0x1801E3934 (--$get_activation_factory@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@F.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@JUfrom_abi_t@01@@Z @ 0x18004C6BC (--0hresult_error@winrt@@QEAA@JUfrom_abi_t@01@@Z.c)
 */

void __fastcall __noreturn winrt::throw_hresult(winrt *this)
{
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp-20h] BYREF

  switch ( (_DWORD)this )
  {
    case 0x8007000E:
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    case 0x80070005:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147942405LL);
      throw (winrt::hresult_access_denied *)pExceptionObject;
    case 0x8001010E:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147549454LL);
      throw (winrt::hresult_wrong_thread *)pExceptionObject;
    case 0x80004001:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147500033LL);
      throw (winrt::hresult_not_implemented *)pExceptionObject;
    case 0x80070057:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147942487LL);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    case 0x8000000B:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147483659LL);
      throw (winrt::hresult_out_of_bounds *)pExceptionObject;
    case 0x80004002:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147500034LL);
      throw (winrt::hresult_no_interface *)pExceptionObject;
    case 0x80040111:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147746065LL);
      throw (winrt::hresult_class_not_available *)pExceptionObject;
    case 0x8000000C:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147483660LL);
      throw (winrt::hresult_changed_state *)pExceptionObject;
    case 0x8000000E:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147483662LL);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    case 0x8000000D:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147483661LL);
      throw (winrt::hresult_illegal_state_change *)pExceptionObject;
    case 0x80000018:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147483672LL);
      throw (winrt::hresult_illegal_delegate_assignment *)pExceptionObject;
    case 0x800704C7:
      winrt::hresult_error::hresult_error(pExceptionObject, 2147943623LL);
      throw (winrt::hresult_canceled *)pExceptionObject;
  }
  winrt::hresult_error::hresult_error(pExceptionObject, (unsigned int)this);
  throw (winrt::hresult_error *)pExceptionObject;
}
