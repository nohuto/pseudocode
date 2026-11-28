/*
 * XREFs of ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830
 * Callers:
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180015AD0 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180015C50 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_W.c)
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180015DD0 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180015F30 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___ @ 0x18001707C (Windows--Internal--ComTaskPool--QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1800176C8 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___ @ 0x18001B7AC (Windows--Internal--ComTaskPool--QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800220B8 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180022320 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180023790 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180034220 (-ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18003D220 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18003D570 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_23c6196271d56b2953730e6578deb4e6__&___ptr64_ @ 0x18003EBD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_23c6196271d56b2953730e6578deb4e6__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___ @ 0x180053044 (Windows--Internal--ComTaskPool--QueueTask__lambda_6c56532664adc161c6f3b171024301e1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_398fb67699395cd942e813120536bcb8___ @ 0x1800530B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_398fb67699395cd942e813120536bcb8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___ @ 0x1800546B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3fe8ac0dbc7e6964335ccfdf2406c2e3___ @ 0x180060174 (Windows--Internal--ComTaskPool--QueueTask__lambda_3fe8ac0dbc7e6964335ccfdf2406c2e3___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7ce42232fb3bcf5165fe7254a405c3ef__&___ptr64_ @ 0x1800610A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_7ce42232fb3bcf5165fe7254a405c3ef__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64_ @ 0x180061138 (Windows--Internal--ComTaskPool--QueueTask__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fba2e14afd86855acf81afe677e327a4___ @ 0x180061CC0 (Windows--Internal--ComTaskPool--QueueTask__lambda_fba2e14afd86855acf81afe677e327a4___.c)
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180093A0C (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x1800A1734 (Windows--Internal--ComTaskPool--QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___ @ 0x1800A58F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___ @ 0x1800AAB48 (Windows--Internal--ComTaskPool--QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___ @ 0x1800B27C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___.c)
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x1800B66B4 (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___ @ 0x1800BA08C (Windows--Internal--ComTaskPool--QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d878536394a9e5d6c15e6b3f5940618___ @ 0x1800BA13C (Windows--Internal--ComTaskPool--QueueTask__lambda_5d878536394a9e5d6c15e6b3f5940618___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9538244729f8296114e3973c16f93e07___ @ 0x1800BA1EC (Windows--Internal--ComTaskPool--QueueTask__lambda_9538244729f8296114e3973c16f93e07___.c)
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x1800C2490 (-_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___ @ 0x1800C6DE0 (Windows--Internal--ComTaskPool--QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___.c)
 *     ?Start@ComTaskPoolHandler@Internal@Windows@@QEAAJPEAUIComPoolTask@23@@Z @ 0x1800CDD64 (-Start@ComTaskPoolHandler@Internal@Windows@@QEAAJPEAUIComPoolTask@23@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3a065c238098a15c1024fe20595abe53___ @ 0x1800F61DC (Windows--Internal--ComTaskPool--QueueTask__lambda_3a065c238098a15c1024fe20595abe53___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___ @ 0x180107E4C (Windows--Internal--ComTaskPool--QueueTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___ @ 0x180107EDC (Windows--Internal--ComTaskPool--QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_53e375c7534062e89236c2bb3403b5c7___ @ 0x180107F6C (Windows--Internal--ComTaskPool--QueueTask__lambda_53e375c7534062e89236c2bb3403b5c7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a6683c03c40440df768549b1062d1e38___ @ 0x180107FFC (Windows--Internal--ComTaskPool--QueueTask__lambda_a6683c03c40440df768549b1062d1e38___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b70c5209c5676cb8296daabd8d05eee7___ @ 0x18010808C (Windows--Internal--ComTaskPool--QueueTask__lambda_b70c5209c5676cb8296daabd8d05eee7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bbdef009ac6d12572d5652df4e291152___ @ 0x18010811C (Windows--Internal--ComTaskPool--QueueTask__lambda_bbdef009ac6d12572d5652df4e291152___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cb7dc9aacdd84c31e99625f95c4eec33___ @ 0x1801081AC (Windows--Internal--ComTaskPool--QueueTask__lambda_cb7dc9aacdd84c31e99625f95c4eec33___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___ @ 0x18010823C (Windows--Internal--ComTaskPool--QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___ @ 0x1801082CC (Windows--Internal--ComTaskPool--QueueTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___ @ 0x18010835C (Windows--Internal--ComTaskPool--QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___ @ 0x1801083EC (Windows--Internal--ComTaskPool--QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___.c)
 *     ?KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z @ 0x18010EA10 (-KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z.c)
 *     ?OnGameBarInitComplete@BroadcastDVRComponent@@UEAAJPEAUHWND__@@K@Z @ 0x18010F440 (-OnGameBarInitComplete@BroadcastDVRComponent@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?OnGameBarTerminated@BroadcastDVRComponent@@UEAAJXZ @ 0x18010F6F0 (-OnGameBarTerminated@BroadcastDVRComponent@@UEAAJXZ.c)
 *     ?OnGameModeEnableChange@BroadcastDVRComponent@@UEAAJPEAUHWND__@@E@Z @ 0x18010F830 (-OnGameModeEnableChange@BroadcastDVRComponent@@UEAAJPEAUHWND__@@E@Z.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180110DC8 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?ShowBroadcastUIForDeveloper@BroadcastDVRComponent@@UEAAJI@Z @ 0x180111F20 (-ShowBroadcastUIForDeveloper@BroadcastDVRComponent@@UEAAJI@Z.c)
 *     ?StaticShellReadyWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801121A0 (-StaticShellReadyWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAX.c)
 *     ?UpdateCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIE@Z @ 0x180112D20 (-UpdateCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIE@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_56f6008c347a802920e70a6ecd903780___ @ 0x180113E88 (Windows--Internal--ComTaskPool--QueueTask__lambda_56f6008c347a802920e70a6ecd903780___.c)
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x180120C30 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1fd49f82cb2d63e80a4f97622081854e___ @ 0x18012252C (Windows--Internal--ComTaskPool--QueueTask__lambda_1fd49f82cb2d63e80a4f97622081854e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___ @ 0x18012259C (Windows--Internal--ComTaskPool--QueueTask__lambda_69ad36c7e94935ca79be7bcc2b86df05___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_825ef71d69a01f250228ac207a2dca96___ @ 0x18012260C (Windows--Internal--ComTaskPool--QueueTask__lambda_825ef71d69a01f250228ac207a2dca96___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a264459362c978a440058ab8cc4e86b1___ @ 0x18012267C (Windows--Internal--ComTaskPool--QueueTask__lambda_a264459362c978a440058ab8cc4e86b1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d278f558d820e3444e6597f39ec080d8___ @ 0x1801226EC (Windows--Internal--ComTaskPool--QueueTask__lambda_d278f558d820e3444e6597f39ec080d8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___ @ 0x18012275C (Windows--Internal--ComTaskPool--QueueTask__lambda_e9cca40e684ac7f5e9f8a75fc7f09754___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___ @ 0x1801348F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___ @ 0x180134974 (Windows--Internal--ComTaskPool--QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___ @ 0x180134A10 (Windows--Internal--ComTaskPool--QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_133e986e8cedafaf2593db02d1d333c4___ @ 0x180134A8C (Windows--Internal--ComTaskPool--QueueTask__lambda_133e986e8cedafaf2593db02d1d333c4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___ @ 0x180134B08 (Windows--Internal--ComTaskPool--QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1dd5c296f5582beb287b1a24c28619c4___ @ 0x180134BA4 (Windows--Internal--ComTaskPool--QueueTask__lambda_1dd5c296f5582beb287b1a24c28619c4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___ @ 0x180134C40 (Windows--Internal--ComTaskPool--QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2c59f72deb149bf033fc0d2248dbb1a7___ @ 0x180134CDC (Windows--Internal--ComTaskPool--QueueTask__lambda_2c59f72deb149bf033fc0d2248dbb1a7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___ @ 0x180134D78 (Windows--Internal--ComTaskPool--QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3e6bc00b6a5d82841253bd66417a0d24___ @ 0x180134DF4 (Windows--Internal--ComTaskPool--QueueTask__lambda_3e6bc00b6a5d82841253bd66417a0d24___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d51d655f062418448b4e00533f9316d___ @ 0x180134E90 (Windows--Internal--ComTaskPool--QueueTask__lambda_5d51d655f062418448b4e00533f9316d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5fdd8297a5cc6e2813a516e8f26385bf___ @ 0x180134F0C (Windows--Internal--ComTaskPool--QueueTask__lambda_5fdd8297a5cc6e2813a516e8f26385bf___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_79e8d160c3b989b0313d8bc8ba4820dc___ @ 0x180134F88 (Windows--Internal--ComTaskPool--QueueTask__lambda_79e8d160c3b989b0313d8bc8ba4820dc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___ @ 0x180135024 (Windows--Internal--ComTaskPool--QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_848ea8287a31417ae83a698c9ce7710f___ @ 0x1801350A0 (Windows--Internal--ComTaskPool--QueueTask__lambda_848ea8287a31417ae83a698c9ce7710f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_956f90b7fdfb440c9ea5585b648fdc01___ @ 0x18013511C (Windows--Internal--ComTaskPool--QueueTask__lambda_956f90b7fdfb440c9ea5585b648fdc01___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_976aeeb1db44afb42db31cb3099738d2___ @ 0x180135198 (Windows--Internal--ComTaskPool--QueueTask__lambda_976aeeb1db44afb42db31cb3099738d2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a639ff60e016bd27e5c29d5f7c82580f___ @ 0x180135234 (Windows--Internal--ComTaskPool--QueueTask__lambda_a639ff60e016bd27e5c29d5f7c82580f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___ @ 0x1801352D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0742af1ec53caab66900cd93656325e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b13e9aacd5b2e3f9e337ca4168537545___ @ 0x18013534C (Windows--Internal--ComTaskPool--QueueTask__lambda_b13e9aacd5b2e3f9e337ca4168537545___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b5e993972c3b5b1fd744d6c7858c99f6___ @ 0x1801353C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_b5e993972c3b5b1fd744d6c7858c99f6___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c788c0a53ae980b1f4123140a5e9863d___ @ 0x180135464 (Windows--Internal--ComTaskPool--QueueTask__lambda_c788c0a53ae980b1f4123140a5e9863d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c9ce3e2dcc121b987b961aed7528f38a___ @ 0x1801354E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_c9ce3e2dcc121b987b961aed7528f38a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f___ @ 0x18013557C (Windows--Internal--ComTaskPool--QueueTask__lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___ @ 0x1801355F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___ @ 0x180135674 (Windows--Internal--ComTaskPool--QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ee2cfad29c66238ec258742ccfc1eb30___ @ 0x1801356F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_ee2cfad29c66238ec258742ccfc1eb30___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eed7faf7d248ffcf31c7f215d6e45025___ @ 0x18013576C (Windows--Internal--ComTaskPool--QueueTask__lambda_eed7faf7d248ffcf31c7f215d6e45025___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___ @ 0x1801357E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180142B48 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ @ 0x180142C10 (-_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x180144910 (-Authenticate@CAuthenticationManager@@QEAAJXZ.c)
 *     ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x180145A4C (-UnAuthenticate@CAuthenticationManager@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___ @ 0x18014677C (Windows--Internal--ComTaskPool--QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___ @ 0x1801467EC (Windows--Internal--ComTaskPool--QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5ace844276a1a792a6365cb6c7f15881___ @ 0x18014A7FC (Windows--Internal--ComTaskPool--QueueTask__lambda_5ace844276a1a792a6365cb6c7f15881___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___ @ 0x18014A878 (Windows--Internal--ComTaskPool--QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___ @ 0x1801547D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_505a8942f2d525dd488b6e92becd0c96___ @ 0x180167A6C (Windows--Internal--ComTaskPool--QueueTask__lambda_505a8942f2d525dd488b6e92becd0c96___.c)
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180174710 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180174AC0 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 *     CreationThreadDispatcher::RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x180180214 (CreationThreadDispatcher--RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18018E8D4 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_058ba25d7ea3205883d9a632b5cfbd27___ @ 0x180196030 (Windows--Internal--ComTaskPool--QueueTask__lambda_058ba25d7ea3205883d9a632b5cfbd27___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___ @ 0x1801974E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e5adaa7429c3082da95a03793bbb846a___ @ 0x180199188 (Windows--Internal--ComTaskPool--QueueTask__lambda_e5adaa7429c3082da95a03793bbb846a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_af4f2eb9d2866cee972301e37f371905___ @ 0x18019B7F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_af4f2eb9d2866cee972301e37f371905___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a600fa474c0a755f0bc627bc84bebbd7___ @ 0x1801A3B50 (Windows--Internal--ComTaskPool--QueueTask__lambda_a600fa474c0a755f0bc627bc84bebbd7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de3f4501c60332f424e3ead36a7d18c4___ @ 0x1801B42D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_de3f4501c60332f424e3ead36a7d18c4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5b180c0ca92e82d68f6c8a12cad9fd8b___ @ 0x1801BBBA4 (Windows--Internal--ComTaskPool--QueueTask__lambda_5b180c0ca92e82d68f6c8a12cad9fd8b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___ @ 0x1801CF500 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&___ptr64_ @ 0x1801D8660 (Windows--Internal--ComTaskPool--QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9297f29112edb67c11dbfa0f7c2e70e8___ @ 0x1801EFAD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_9297f29112edb67c11dbfa0f7c2e70e8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9d59e3404dfbf273338783d0a6ed19a___ @ 0x1801EFB78 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9d59e3404dfbf273338783d0a6ed19a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aa4d8fb10464c7e88f280d8e8a80a543___ @ 0x1801EFC30 (Windows--Internal--ComTaskPool--QueueTask__lambda_aa4d8fb10464c7e88f280d8e8a80a543___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e6c768311536aca8077e1589090d1fda___ @ 0x1801FA78C (Windows--Internal--ComTaskPool--QueueTask__lambda_e6c768311536aca8077e1589090d1fda___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x18023118C (Windows--Internal--ComTaskPool--QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x180231208 (Windows--Internal--ComTaskPool--QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2e65af918980dba5b69be6ba8db03fd1___ @ 0x18023B418 (Windows--Internal--ComTaskPool--QueueTask__lambda_2e65af918980dba5b69be6ba8db03fd1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a72e40c3b62a9566694cdca9c19318e7___ @ 0x18023B4C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_a72e40c3b62a9566694cdca9c19318e7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f8628993da197d5ab725d12edfe5582f___ @ 0x18023B584 (Windows--Internal--ComTaskPool--QueueTask__lambda_f8628993da197d5ab725d12edfe5582f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x18024CE6C (Windows--Internal--ComTaskPool--QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x18024CEFC (Windows--Internal--ComTaskPool--QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x18024CF8C (Windows--Internal--ComTaskPool--QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___ @ 0x18024D01C (Windows--Internal--ComTaskPool--QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___ @ 0x18024D0D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___ @ 0x18025203C (Windows--Internal--ComTaskPool--QueueTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1802520CC (Windows--Internal--ComTaskPool--QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x1802549A4 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_05787c847cffa9de1251f71dbb5467f5___ @ 0x180255540 (Windows--Internal--ComTaskPool--QueueTask__lambda_05787c847cffa9de1251f71dbb5467f5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0ff38676dc6d645d81a893b27de1dd98___ @ 0x1802555E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_0ff38676dc6d645d81a893b27de1dd98___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3548b68233e1cca6c134dadfd7390df7___ @ 0x18025566C (Windows--Internal--ComTaskPool--QueueTask__lambda_3548b68233e1cca6c134dadfd7390df7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_363c224f3be70d2b6c5bc935c7c4b5a7___ @ 0x18025570C (Windows--Internal--ComTaskPool--QueueTask__lambda_363c224f3be70d2b6c5bc935c7c4b5a7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3cfc16bba909c517cbff8c21b4572efa___ @ 0x1802557BC (Windows--Internal--ComTaskPool--QueueTask__lambda_3cfc16bba909c517cbff8c21b4572efa___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7607754f40e44d99d4bdeb8e296908d1___ @ 0x18025585C (Windows--Internal--ComTaskPool--QueueTask__lambda_7607754f40e44d99d4bdeb8e296908d1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___ @ 0x180255904 (Windows--Internal--ComTaskPool--QueueTask__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x18027140C (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x180276D40 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x18027AAE4 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?SwitchToShellWindowInExplorerProcess@CNotificationManager@@UEAAJXZ @ 0x18027EB60 (-SwitchToShellWindowInExplorerProcess@CNotificationManager@@UEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f0ae0bd90fb78d88611395042d864ef5___ @ 0x18027F12C (Windows--Internal--ComTaskPool--QueueTask__lambda_f0ae0bd90fb78d88611395042d864ef5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bf69db16f6222351fdc538cd687e8148___ @ 0x180281A08 (Windows--Internal--ComTaskPool--QueueTask__lambda_bf69db16f6222351fdc538cd687e8148___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_db52d903f89c4305ddc399af05c298fe___ @ 0x1802863DC (Windows--Internal--ComTaskPool--QueueTask__lambda_db52d903f89c4305ddc399af05c298fe___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x18028B230 (Windows--Internal--ComTaskPool--QueueTask__lambda_bf3cb08b7efb8776891318e15e10cbef___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x18029D9E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x18029DA90 (Windows--Internal--ComTaskPool--QueueTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x18029DB18 (Windows--Internal--ComTaskPool--QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___ @ 0x1802A3640 (Windows--Internal--ComTaskPool--QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x1802A36C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x1802A3750 (Windows--Internal--ComTaskPool--QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x1802A6DC0 (Windows--Internal--ComTaskPool--QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x1802A6E48 (Windows--Internal--ComTaskPool--QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x1802B4320 (Windows--Internal--ComTaskPool--QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___ @ 0x1802CE378 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x1802D22E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6364f1b7bbd6592accf850e91bd78554___ @ 0x1802E2F00 (Windows--Internal--ComTaskPool--QueueTask__lambda_6364f1b7bbd6592accf850e91bd78554___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_969885cc8fbad317a5fed6a08b438b24___ @ 0x1802E2FB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_969885cc8fbad317a5fed6a08b438b24___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9aca80a51309a0ab35a0b8dac3143dc8___ @ 0x1802E3060 (Windows--Internal--ComTaskPool--QueueTask__lambda_9aca80a51309a0ab35a0b8dac3143dc8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f052fc953b0d0a87dba0329574aa2659___ @ 0x1802E30F4 (Windows--Internal--ComTaskPool--QueueTask__lambda_f052fc953b0d0a87dba0329574aa2659___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___ @ 0x1802EDEB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___ @ 0x1802EDF2C (Windows--Internal--ComTaskPool--QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_932fabe70d9c42a2969d1b7f629c55e7___ @ 0x1802EDFA8 (Windows--Internal--ComTaskPool--QueueTask__lambda_932fabe70d9c42a2969d1b7f629c55e7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___ @ 0x1802EF888 (Windows--Internal--ComTaskPool--QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___ @ 0x180307970 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b020e5bc69e054340877b020e11ae583___ @ 0x18031EF84 (Windows--Internal--ComTaskPool--QueueTask__lambda_b020e5bc69e054340877b020e11ae583___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___ @ 0x18031EFF4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x18032062C (Windows--Internal--ComTaskPool--QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___ @ 0x18032069C (Windows--Internal--ComTaskPool--QueueTask__lambda_cda27e61a93913f810783a155b1f9306___.c)
 *     ?InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18032EAC0 (-InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803341D4 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___ @ 0x18033ED54 (Windows--Internal--ComTaskPool--QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9d8892e54386d87b693a2989deb4e839___ @ 0x180341584 (Windows--Internal--ComTaskPool--QueueTask__lambda_9d8892e54386d87b693a2989deb4e839___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_93a7e35384070a2fcd0f985d91514100___ @ 0x180351D40 (Windows--Internal--ComTaskPool--QueueTask__lambda_93a7e35384070a2fcd0f985d91514100___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___ @ 0x1803530C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180353AD0 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x18035BA9C (Windows--Internal--ComTaskPool--QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x18035BB24 (Windows--Internal--ComTaskPool--QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x18035CC18 (Windows--Internal--ComTaskPool--QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x18035CCA8 (Windows--Internal--ComTaskPool--QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4ab9c41be2c2eec8feb04236e1fea717___ @ 0x18036E458 (Windows--Internal--ComTaskPool--QueueTask__lambda_4ab9c41be2c2eec8feb04236e1fea717___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55dcffee14fbe7abb9ceb565f45693ca___ @ 0x18036E4D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_55dcffee14fbe7abb9ceb565f45693ca___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___ @ 0x18036E550 (Windows--Internal--ComTaskPool--QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b168dc0a2e035fd3c63d329e0bfaa79e___ @ 0x18036E5CC (Windows--Internal--ComTaskPool--QueueTask__lambda_b168dc0a2e035fd3c63d329e0bfaa79e___.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803732B0 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180373A04 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x180374CF8 (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 *     ?Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z @ 0x18037BCE0 (-Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_37c6abc8857c5947f878f8efaef0a428___ @ 0x180380028 (Windows--Internal--ComTaskPool--QueueTask__lambda_37c6abc8857c5947f878f8efaef0a428___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fb90c938d28c789bcc479d4e87729d2a___ @ 0x1803800B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_fb90c938d28c789bcc479d4e87729d2a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c32596c6b85fe1861808fcf4903bc1b8__&___ptr64_ @ 0x18038A7DC (Windows--Internal--ComTaskPool--QueueTask__lambda_c32596c6b85fe1861808fcf4903bc1b8__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___ @ 0x1803A30E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9228d009f874b2d99ca2c19e4a43148e___ @ 0x1803A315C (Windows--Internal--ComTaskPool--QueueTask__lambda_9228d009f874b2d99ca2c19e4a43148e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cdf10b9517bd7093e54b87a7125c5330___ @ 0x1803A31D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_cdf10b9517bd7093e54b87a7125c5330___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x1803A3254 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_2d0aab7679b87f8f0885429439ef4d07___ @ 0x1803A32D0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_2d0aab7679b87f8f0885429439ef4d07___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5ce0b5336a06771ef271fbf698fc5d61___ @ 0x1803A3348 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5ce0b5336a06771ef271fbf698fc5d61___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___ @ 0x1803C4A4C (Windows--Internal--ComTaskPool--QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D5F68 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0e4015746caaa48f2e66eb516206603b___ @ 0x1803E2F64 (Windows--Internal--ComTaskPool--QueueTask__lambda_0e4015746caaa48f2e66eb516206603b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_607d2d7fe2f93a44a199c6faeb33b881___ @ 0x1803E6090 (Windows--Internal--ComTaskPool--QueueTask__lambda_607d2d7fe2f93a44a199c6faeb33b881___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___ @ 0x1803E6134 (Windows--Internal--ComTaskPool--QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___ @ 0x1803E61D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___ @ 0x1803E6274 (Windows--Internal--ComTaskPool--QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___ @ 0x1803E7A64 (Windows--Internal--ComTaskPool--QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___.c)
 * Callees:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180023FC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F700 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180032EDC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z @ 0x180048038 (-s_AddThreadAffineWrapper@ComTaskPool@Internal@Windows@@CAJPEAUIComPoolTask@23@PEAPEAU423@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x18009607C (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 *     ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18009E590 (-s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUI.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x18009E6AC (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::RunTask(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        struct Windows::Internal::IComPoolTask *pAptType,
        _QWORD *lpdwindex)
{
  unsigned int v8; // ebx
  _QWORD *v9; // r13
  struct Windows::Internal::IComPoolTask *v10; // r14
  struct Windows::Internal::IComPoolTask *v11; // rdi
  unsigned int v12; // esi
  HMODULE *v13; // rbx
  HMODULE Event; // rax
  int ApartmentType; // esi
  unsigned int v16; // edx
  struct Windows::Internal::ComTaskPool::TaskData *v17; // rcx
  void (__fastcall *v19)(HMODULE *); // rax
  void (__fastcall *v20)(struct Windows::Internal::IComPoolTask *); // rax
  int Error; // eax
  Windows::Internal::ComTaskPool::TaskData *v22; // rax
  APTTYPEQUALIFIER pAptQualifier; // [rsp+40h] [rbp-40h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp-38h] BYREF
  struct Windows::Internal::IComPoolTask *v25; // [rsp+50h] [rbp-30h] BYREF
  HMODULE *v26[2]; // [rsp+58h] [rbp-28h] BYREF
  Windows::Internal::ComTaskPool::TaskData *v27[2]; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+C0h] [rbp+40h]

  v28 = a3;
  v26[1] = (HMODULE *)-2LL;
  v8 = a1;
  v9 = lpdwindex;
  if ( lpdwindex )
    *lpdwindex = 0LL;
  v10 = pAptType;
  if ( !pAptType )
    return 2147942414LL;
  if ( a1 == 5 )
  {
    v8 = 1;
    LODWORD(lpdwindex) = 1;
  }
  else
  {
    if ( a1 == 6 )
    {
      if ( CoGetApartmentType((APTTYPE *)&lpdwindex, (APTTYPEQUALIFIER *)&pAptType) >= 0
        && (_DWORD)lpdwindex
        && (_DWORD)lpdwindex != 3 )
      {
        goto LABEL_76;
      }
      v8 = 0;
      a3 = v28;
    }
    LODWORD(lpdwindex) = v8;
    if ( v8 == 4 )
    {
LABEL_76:
      (*(void (__fastcall **)(struct Windows::Internal::IComPoolTask *))(*(_QWORD *)v10 + 24LL))(v10);
      return 0LL;
    }
  }
  if ( (a2 & 0x80u) == 0 )
    goto LABEL_8;
  if ( (unsigned __int8)Windows::Internal::ComTaskPool::s_RunNested(v8, a2) )
    goto LABEL_76;
  a3 = v28;
LABEL_8:
  v11 = 0LL;
  v25 = 0LL;
  if ( v8 != 3 )
  {
    if ( v8 != 2 )
    {
LABEL_22:
      v12 = (unsigned int)lpdwindex;
      goto LABEL_10;
    }
    ApartmentType = CoGetApartmentType((APTTYPE *)&pAptType, &pAptQualifier);
    if ( ApartmentType < 0 )
      goto LABEL_19;
    LODWORD(lpdwindex) = 0;
    if ( (_DWORD)pAptType )
    {
      if ( (int)pAptType <= 0 )
        goto LABEL_59;
      if ( (int)pAptType <= 2 )
        goto LABEL_34;
      if ( (_DWORD)pAptType != 3 )
      {
LABEL_59:
        ApartmentType = -2147418113;
        goto LABEL_19;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v25);
    ApartmentType = Windows::Internal::ComTaskPool::s_AddThreadAffineWrapper(v10, &v25);
    v11 = v25;
    v10 = v25;
LABEL_34:
    if ( ApartmentType < 0 )
      goto LABEL_19;
    a3 = v28;
    goto LABEL_22;
  }
  v12 = 0;
  LODWORD(lpdwindex) = 0;
LABEL_10:
  if ( !a4 )
  {
    hHandle = 0LL;
    v13 = 0LL;
    v26[0] = 0LL;
    *(_OWORD *)v27 = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( (a2 & 0x60) != 0 )
    {
      Event = (HMODULE)Windows::Internal::ComTaskPool::s_hEventCache;
      if ( Windows::Internal::ComTaskPool::s_hEventCache )
      {
        hHandle = Windows::Internal::ComTaskPool::s_hEventCache;
        Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
        goto LABEL_13;
      }
      Event = (HMODULE)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
      hHandle = Event;
      if ( Event )
      {
LABEL_13:
        ApartmentType = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(Event, v12, a2, v28, v10, v27, v26);
        v13 = v26[0];
LABEL_14:
        ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        v17 = v27[0];
        if ( v27[0] )
        {
          v27[0] = *((Windows::Internal::ComTaskPool::TaskData **)v27[0] + 3);
          *((_QWORD *)v17 + 3) = 0LL;
          v22 = v27[1];
          if ( v27[1] == v17 )
            v22 = 0LL;
          for ( v27[1] = v22;
                v17;
                v17 = Windows::Internal::ComTaskPool::TaskList::PopFront((Windows::Internal::ComTaskPool::TaskList *)v27) )
          {
            Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v17, v16);
          }
        }
        if ( ApartmentType >= 0 && v13 )
        {
          ApartmentType = 0;
          if ( WaitForSingleObject(v13[7], 0xFFFFFFFF) == -1 )
            ApartmentType = ResultFromKnownLastError();
          if ( (*((_BYTE *)v13 + 132) & 2) == 0 )
          {
            CloseHandle(v13[7]);
            v13[7] = 0LL;
          }
          if ( ApartmentType >= 0 )
            ApartmentType = *((_DWORD *)v13 + 13);
        }
        if ( hHandle )
        {
          if ( ApartmentType >= 0 )
          {
            if ( (a2 & 0x40) != 0 )
            {
              while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hHandle, (LPDWORD)&lpdwindex) < 0 )
              {
                if ( !WaitForSingleObject(hHandle, 0) )
                  break;
                Sleep(1u);
              }
            }
            else if ( (a2 & 0x20) != 0 )
            {
              WaitForSingleObject(hHandle, 0xFFFFFFFF);
            }
          }
          AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( !Windows::Internal::ComTaskPool::s_hEventCache )
          {
            Windows::Internal::ComTaskPool::s_hEventCache = hHandle;
            hHandle = 0LL;
          }
          ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( hHandle )
            CloseHandle(hHandle);
        }
        if ( v13 )
        {
          v19 = (void (__fastcall *)(HMODULE *))*((_QWORD *)*v13 + 2);
          if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v13);
          else
            v19(v13);
        }
        goto LABEL_19;
      }
      Error = ResultFromKnownLastError();
      ApartmentType = Error;
      if ( Error < 0 )
        goto LABEL_14;
      v12 = (unsigned int)lpdwindex;
    }
    Event = (HMODULE)hHandle;
    goto LABEL_13;
  }
  ApartmentType = Windows::Internal::ComTaskPool::s_QueueDelayedTask(v12, a2, a3, a4, v10, v9);
LABEL_19:
  if ( !v11 )
    return (unsigned int)ApartmentType;
  v20 = *(void (__fastcall **)(struct Windows::Internal::IComPoolTask *))(*(_QWORD *)v11 + 16LL);
  if ( (char *)v20 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
  {
    v20(v11);
    return (unsigned int)ApartmentType;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v11);
  return (unsigned int)ApartmentType;
}
