/*
 * XREFs of ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18004C790
 * Callers:
 *     ??$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@1@XZ @ 0x18004B7D8 (--$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsSt.c)
 *     ??$get_activation_factory@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@YA?AUIKnownUserPropertiesStatics@System@Windows@1@XZ @ 0x18007E384 (--$get_activation_factory@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatic.c)
 *     ??$get_activation_factory@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@YA?AUIUserStatics@System@Windows@1@XZ @ 0x18007E4BC (--$get_activation_factory@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@YA-AUIUserS.c)
 *     ??$get_activation_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@YA?AUISignInStateManager@Internal@System@Windows@1@XZ @ 0x18007E5F4 (--$get_activation_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18007F210 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??$get_activation_factory@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@YA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@1@XZ @ 0x1800B1EB8 (--$get_activation_factory@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows.c)
 *     ??$get_activation_factory@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@YA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@1@XZ @ 0x1800B1FF0 (--$get_activation_factory@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B2264 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ??$get_activation_factory@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@1@XZ @ 0x1800C3A14 (--$get_activation_factory@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingA.c)
 *     ??$get_activation_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@1@XZ @ 0x1801CADDC (--$get_activation_factory@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows.c)
 *     ??$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@YA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@1@XZ @ 0x1801CAF14 (--$get_activation_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWeb.c)
 *     ??$get_activation_factory@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@YA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@1@XZ @ 0x1801CCB04 (--$get_activation_factory@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winr.c)
 *     ??$get_activation_factory@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ @ 0x1801E3934 (--$get_activation_factory@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@F.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall winrt::param::hstring::hstring(HSTRING *string, __int64 a2)
{
  WindowsCreateStringReference(*(PCWSTR *)a2, *(_DWORD *)(a2 + 8), (HSTRING_HEADER *)(string + 1), string);
  return string;
}
