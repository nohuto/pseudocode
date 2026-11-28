/*
 * XREFs of ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180050DC0
 * Callers:
 *     ?get@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA?AUIEducationSettingsStatics@Profile@System@Windows@3@XZ @ 0x180050CB0 (-get@-$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsS.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?get@?$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@QEAA?AUIKnownUserPropertiesStatics@System@Windows@3@XZ @ 0x180082AC4 (-get@-$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStati.c)
 *     ?get@?$factory_cache_entry@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@QEAA?AUIUserStatics@System@Windows@3@XZ @ 0x180082BD4 (-get@-$factory_cache_entry@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@QEAA-AUIUs.c)
 *     ?get@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?AUISignInStateManager@Internal@System@Windows@3@XZ @ 0x180082CE4 (-get@-$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345.c)
 *     ?get@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@3@XZ @ 0x1800B28FC (-get@-$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Window.c)
 *     ?get@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA?AUIOnlineIdSystemAuthenticatorStatics@OnlineId@Authentication@Security@Windows@3@XZ @ 0x1800B2A0C (-get@-$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows.c)
 *     ?get@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@3@XZ @ 0x1800C794C (-get@-$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargeting.c)
 *     ?get@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@3@XZ @ 0x1801CBB20 (-get@-$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Window.c)
 *     ?get@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@3@XZ @ 0x1801CBC30 (-get@-$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWe.c)
 *     ?get@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@3@XZ @ 0x1801CE278 (-get@-$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@win.c)
 *     ?get@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUIActivationFactory@Foundation@Windows@3@XZ @ 0x1801E4058 (-get@-$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@.c)
 * Callees:
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 */

struct winrt::impl::factory_cache *__fastcall winrt::impl::get_factory_cache(winrt::impl *this)
{
  if ( __TSS0__1__get_factory_cache_impl_winrt__YAAEAUfactory_cache_23_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                            + (unsigned int)tls_index)
                                                                                          + 12LL) )
  {
    Init_thread_header(&__TSS0__1__get_factory_cache_impl_winrt__YAAEAUfactory_cache_23_XZ_4HA);
    if ( __TSS0__1__get_factory_cache_impl_winrt__YAAEAUfactory_cache_23_XZ_4HA == -1 )
    {
      qword_1802D70F0 = 0LL;
      `winrt::impl::get_factory_cache'::`2'::cache = 0LL;
      Init_thread_footer(&__TSS0__1__get_factory_cache_impl_winrt__YAAEAUfactory_cache_23_XZ_4HA);
    }
  }
  return (struct winrt::impl::factory_cache *)&`winrt::impl::get_factory_cache'::`2'::cache;
}
