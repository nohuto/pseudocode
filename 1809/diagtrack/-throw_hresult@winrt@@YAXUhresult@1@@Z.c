/*
 * XREFs of ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180017710 (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18001E2F0 (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x18001E708 (_lambda_96211a623d9e89c4b5a1202427949606_--operator().c)
 *     _lambda_4ee30f02c9926c125f34bd18f79bdc7c_::operator()_winrt::hstring_const_&___ptr64_ @ 0x180025104 (_lambda_4ee30f02c9926c125f34bd18f79bdc7c_--operator()_winrt--hstring_const_-___ptr64_.c)
 *     ??$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180027B5C (--$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winr.c)
 *     ??$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800280F4 (--$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18002844C (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 *     ??$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccountProvider@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800287A4 (--$GetAsyncResultsOrTimeout@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Os@Utils@Di.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z @ 0x18003E7CC (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEB_WI@Z.c)
 *     RunDll32Main @ 0x180045CE0 (RunDll32Main.c)
 *     ??$get_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18005D898 (--$get_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@winrt@@YA-AU.c)
 *     ?IsEducationEnvironment@?$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@QEBA_NXZ @ 0x18006203C (-IsEducationEnvironment@-$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSe.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x180097260 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     ??$get_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@winrt@@YA?AUIKnownUserPropertiesStatics@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18009731C (--$get_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@winrt@@YA-AUIKnown.c)
 *     ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x1800973D8 (--$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA-AUISign.c)
 *     ??$get_activation_factory@UIUserStatics@System@Windows@winrt@@@winrt@@YA?AUIUserStatics@System@Windows@0@AEBUhstring@param@0@@Z @ 0x180097494 (--$get_activation_factory@UIUserStatics@System@Windows@winrt@@@winrt@@YA-AUIUserStatics@System@W.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180097798 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0hstring_builder@impl@winrt@@QEAA@I@Z @ 0x180097D2C (--0hstring_builder@impl@winrt@@QEAA@I@Z.c)
 *     ?Cancel@?$consume_IAsyncInfo@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBAXXZ @ 0x180098D14 (-Cancel@-$consume_IAsyncInfo@U-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authenticatio.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180099028 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ?GetHandleForUser@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA_KAEBUUser@System@Windows@3@@Z @ 0x1800996C8 (-GetHandleForUser@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Int.c)
 *     ?GetPropertyAsync@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@@Z @ 0x180099934 (-GetPropertyAsync@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-.c)
 *     ?GetResults@?$consume_IAsyncOperation@U?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@UIInspectable@234@@impl@winrt@@QEBA?AUIInspectable@Foundation@Windows@3@XZ @ 0x1800999B8 (-GetResults@-$consume_IAsyncOperation@U-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@.c)
 *     ?GetString@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180099C2C (-GetString@-$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@.c)
 *     ?GetUserForContext@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA?AUUser@System@Windows@3@_K@Z @ 0x180099DB4 (-GetUserForContext@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@In.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A0F4 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?PublisherId@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18009A574 (-PublisherId@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@.c)
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x18009B100 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x18009B720 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 *     ?Type@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AW4UserType@System@Windows@3@XZ @ 0x18009C0DC (-Type@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-AW4UserType@.c)
 *     ?to_hstring@hstring_builder@impl@winrt@@QEAA?AUhstring@3@XZ @ 0x18009D0CC (-to_hstring@hstring_builder@impl@winrt@@QEAA-AUhstring@3@XZ.c)
 *     ??$get_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1800D45E8 (--$get_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security.c)
 *     ??$get_activation_factory@UIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1800D46A4 (--$get_activation_factory@UIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUClientAttributes@Flighting@Internal@Windows@3@AEBUhstring@param@3@0@Z @ 0x1800D4870 (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D48F8 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Token@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800D4C4C (-Token@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@C.c)
 *     ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@?$consume_IActivationFactory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@Windows@2@XZ @ 0x1800DA9DC (--$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@-$consume_IActivationFacto.c)
 *     _lambda_a784ff763bd609c4b3d98830ba004dbe_::operator() @ 0x1800DC820 (_lambda_a784ff763bd609c4b3d98830ba004dbe_--operator().c)
 *     ??$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1800EBDA8 (--$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@.c)
 *     ?Insert@?$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@0@Z @ 0x1800EE2BC (-Insert@-$consume_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@.c)
 *     ?ToUriQueryString@?$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800EF320 (-ToUriQueryString@-$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flig.c)
 *     ??$_Range_construct_or_tidy@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z @ 0x180174FDC (--$_Range_construct_or_tidy@PEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@w.c)
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180177870 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x180179D94 (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 *     ?First@?$consume_IIterable@UClientAttributes@Flighting@Internal@Windows@winrt@@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@45@@impl@winrt@@QEBA?AU?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@XZ @ 0x18017BB58 (-First@-$consume_IIterable@UClientAttributes@Flighting@Internal@Windows@winrt@@U-$IKeyValuePair@.c)
 *     ?GetClientAttributesFromList@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUClientAttributes@Flighting@Internal@Windows@3@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z @ 0x18017BD34 (-GetClientAttributesFromList@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFact.c)
 *     ?get@?$runtime_class_name@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x180182B64 (-get@-$runtime_class_name@U-$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@X@.c)
 *     ?get@?$runtime_class_name@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x180182BAC (-get@-$runtime_class_name@U-$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@X@.c)
 *     ?Lookup@?$consume_IMapView@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA?AUhstring@3@AEBU4param@3@@Z @ 0x1802291AC (-Lookup@-$consume_IMapView@U-$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x180229234 (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 *     ??$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1802296A4 (--$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security.c)
 *     ??$get_activation_factory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x180229760 (--$get_activation_factory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winr.c)
 *     ?CreateWithPromptType@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@3@AEBUWebAccountProvider@Credentials@893@AEBUhstring@param@3@1AEBW4WebTokenRequestPromptType@567893@@Z @ 0x180229868 (-CreateWithPromptType@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenRequestFactory.c)
 *     ?ErrorCode@?$consume_Windows_Security_Authentication_Web_Core_IWebProviderError@UIWebProviderError@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBAIXZ @ 0x180229918 (-ErrorCode@-$consume_Windows_Security_Authentication_Web_Core_IWebProviderError@UIWebProviderErr.c)
 *     ?GetAt@?$consume_IVectorView@U?$IVectorView@UWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWebTokenResponse@Core@Web@Authentication@Security@45@@impl@winrt@@QEBA?AUWebTokenResponse@Core@Web@Authentication@Security@Windows@3@I@Z @ 0x180229954 (-GetAt@-$consume_IVectorView@U-$IVectorView@UWebTokenResponse@Core@Web@Authentication@Security@W.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802299E0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?GetTokenSilentlyAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebTokenRequest@Core@Web@Authentication@Security@63@AEBUWebAccount@Credentials@Security@63@@Z @ 0x180229FB4 (-GetTokenSilentlyAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCore.c)
 *     ??$get_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@winrt@@YA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x18022AA78 (--$get_activation_factory@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Wind.c)
 *     ?Authority@?$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18022AD80 (-Authority@-$consume_Windows_Security_Credentials_IWebAccountProvider2@UWebAccountProvider@Crede.c)
 *     ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebAccountProvider@Credentials@Security@63@AEBUhstring@param@3@@Z @ 0x18022AE4C (-FindAccountAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManag.c)
 *     ?FindAccountProviderAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@0@Z @ 0x18022AF04 (-FindAccountProviderAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationC.c)
 *     ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@3@XZ @ 0x18022B3CC (-GetDefaultSignInAccountAsync@-$consume_Windows_Internal_Security_Authentication_Web_ITokenBroke.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18022BA1C (-Id@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows.c)
 *     ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024F690 (-Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@?$consume_IActivationFactory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUPackageManager@Deployment@Management@Windows@2@XZ @ 0x180255AB4 (--$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@-$consume_IActivationF.c)
 *     std::_Invoker_ret_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____0_::_Call__lambda_52c512b3d7c85ce66cfb86025b9c4c9f__&___ptr64_ @ 0x180255B50 (std--_Invoker_ret_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t____.c)
 *     ??$begin@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@1@AEBU?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@3451@@Z @ 0x180255BF4 (--$begin@U-$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@w.c)
 *     _lambda_23a7a086e494924094f0b8ced511046d_::operator() @ 0x180256054 (_lambda_23a7a086e494924094f0b8ced511046d_--operator().c)
 *     _lambda_25814314fb57a744d30ce3a72928b181_::operator() @ 0x1802560F4 (_lambda_25814314fb57a744d30ce3a72928b181_--operator().c)
 *     _lambda_2764e42c65339ac9661f0bf62884d8c2_::operator() @ 0x180256178 (_lambda_2764e42c65339ac9661f0bf62884d8c2_--operator().c)
 *     _lambda_9183db59dd35a926e503c87ee48faa1b_::operator() @ 0x180256668 (_lambda_9183db59dd35a926e503c87ee48faa1b_--operator().c)
 *     _lambda_a894479b4d4dfbe2b4165df2b88bb9fe_::operator() @ 0x1802567D0 (_lambda_a894479b4d4dfbe2b4165df2b88bb9fe_--operator().c)
 *     _lambda_d3c0678ea6b18cf70d1b2b5654600520_::operator() @ 0x18025689C (_lambda_d3c0678ea6b18cf70d1b2b5654600520_--operator().c)
 *     _lambda_ee7d62180d5b6351a1e7c9a943b1d4f0_::operator() @ 0x1802569B4 (_lambda_ee7d62180d5b6351a1e7c9a943b1d4f0_--operator().c)
 *     _lambda_f03922eb4304a81f1824884877dd1629_::operator() @ 0x180256A60 (_lambda_f03922eb4304a81f1824884877dd1629_--operator().c)
 *     ?Dependencies@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@3@XZ @ 0x180256CC8 (-Dependencies@-$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@win.c)
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180256D40 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180257968 (-FamilyName@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@w.c)
 *     ?FindPackagesWithPackageTypes@?$consume_Windows_Management_Deployment_IPackageManager2@UPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA?AU?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@3@AEBW4PackageTypes@Deployment@Management@73@@Z @ 0x1802579E8 (-FindPackagesWithPackageTypes@-$consume_Windows_Management_Deployment_IPackageManager2@UPackageM.c)
 *     ?FullName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180257AF4 (-FullName@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@win.c)
 *     ?GetAt@?$consume_IVectorView@U?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA?AUPackage@ApplicationModel@Windows@3@I@Z @ 0x180257B74 (-GetAt@-$consume_IVectorView@U-$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collection.c)
 *     ?InstalledLocation@?$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUStorageFolder@Storage@Windows@3@XZ @ 0x180257BF8 (-InstalledLocation@-$consume_Windows_ApplicationModel_IPackage@UIPackage@ApplicationModel@Window.c)
 *     ?Path@?$consume_Windows_Storage_IStorageItem@UIStorageFolder@Storage@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180257E08 (-Path@-$consume_Windows_Storage_IStorageItem@UIStorageFolder@Storage@Windows@winrt@@@impl@winrt@.c)
 *     ?Publisher@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180257ED4 (-Publisher@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@wi.c)
 *     ?ResourceId@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180257F54 (-ResourceId@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@w.c)
 *     ?Size@?$consume_IVectorView@U?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBAIXZ @ 0x1802580BC (-Size@-$consume_IVectorView@U-$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections.c)
 *     ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUPackageStatus@ApplicationModel@Windows@3@XZ @ 0x1802580F8 (-Status@-$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@i.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Ufrom_abi_t@01@@Z @ 0x180039848 (--0hresult_error@winrt@@QEAA@Uhresult@1@Ufrom_abi_t@01@@Z.c)
 */

void __fastcall __noreturn winrt::throw_hresult(unsigned int a1)
{
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp-20h] BYREF

  switch ( a1 )
  {
    case 0x8007000E:
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    case 0x80070005:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_access_denied);
      throw (winrt::hresult_access_denied *)pExceptionObject;
    case 0x8001010E:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_wrong_thread);
      throw (winrt::hresult_wrong_thread *)pExceptionObject;
    case 0x80004001:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_not_implemented);
      throw (winrt::hresult_not_implemented *)pExceptionObject;
    case 0x80070057:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_invalid_argument);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    case 0x8000000B:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_out_of_bounds);
      throw (winrt::hresult_out_of_bounds *)pExceptionObject;
    case 0x80004002:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_no_interface);
      throw (winrt::hresult_no_interface *)pExceptionObject;
    case 0x80040111:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_class_not_available);
      throw (winrt::hresult_class_not_available *)pExceptionObject;
    case 0x8000000C:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_changed_state);
      throw (winrt::hresult_changed_state *)pExceptionObject;
    case 0x8000000E:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_method_call);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    case 0x8000000D:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_state_change);
      throw (winrt::hresult_illegal_state_change *)pExceptionObject;
    case 0x80000018:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_delegate_assignment);
      throw (winrt::hresult_illegal_delegate_assignment *)pExceptionObject;
    case 0x800704C7:
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_canceled);
      throw (winrt::hresult_canceled *)pExceptionObject;
  }
  winrt::hresult_error::hresult_error((__int64)pExceptionObject, a1);
  throw (winrt::hresult_error *)pExceptionObject;
}
