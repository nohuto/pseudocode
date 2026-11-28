/*
 * XREFs of ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0
 * Callers:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180007EA0 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180008000 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_W.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180008180 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1800083B0 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_53e375c7534062e89236c2bb3403b5c7___ @ 0x18000A084 (Windows--Internal--ComTaskPool--QueueTask__lambda_53e375c7534062e89236c2bb3403b5c7___.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800231A0 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180023AC8 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___ @ 0x18002791C (Windows--Internal--ComTaskPool--QueueTask__lambda_c8d4362bec1eb1c88240d8b1e321cf76___.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180034B08 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180035C40 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x18003B8B4 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x1800547E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x18005706C (Windows--Internal--ComTaskPool--QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_23c6196271d56b2953730e6578deb4e6__&___ptr64_ @ 0x18005B890 (Windows--Internal--ComTaskPool--QueueTask__lambda_23c6196271d56b2953730e6578deb4e6__-___ptr64_.c)
 *     ?ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18005C560 (-ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x1800689B4 (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2653779511ef6ca074efc7050a5d5314___ @ 0x180068F90 (Windows--Internal--ComTaskPool--QueueTask__lambda_2653779511ef6ca074efc7050a5d5314___.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18007C970 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fce8071c22a7440dcf996b6b0f671ab1___ @ 0x1800887D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_fce8071c22a7440dcf996b6b0f671ab1___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___ @ 0x180095D40 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_59fa2db00d2a2f8b12f0d539b0b33087__&___ptr64_ @ 0x180095DE4 (Windows--Internal--ComTaskPool--QueueTask__lambda_59fa2db00d2a2f8b12f0d539b0b33087__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___ @ 0x1800A3F58 (Windows--Internal--ComTaskPool--QueueTask__lambda_ee78f180898b8808c1ccabb7ce669aad___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___ @ 0x1800A73F4 (Windows--Internal--ComTaskPool--QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5e3513c216c4aa17901f526f5b36627d___ @ 0x1800A76BC (Windows--Internal--ComTaskPool--QueueTask__lambda_5e3513c216c4aa17901f526f5b36627d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3f7034541e6c9fcf3a681b9265cea52d___ @ 0x1800A84A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_3f7034541e6c9fcf3a681b9265cea52d___.c)
 *     AsyncFrameEvents::_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___ @ 0x1800D6504 (AsyncFrameEvents--_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5e8a28c70af8a97deece4a0f72088676___ @ 0x1800D6998 (Windows--Internal--ComTaskPool--QueueTask__lambda_5e8a28c70af8a97deece4a0f72088676___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dc897b16d2ec62a0cb4f80858627a7d___ @ 0x1800DD150 (Windows--Internal--ComTaskPool--QueueTask__lambda_5dc897b16d2ec62a0cb4f80858627a7d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7d4fab6c161d4dc93915730d1208882c___ @ 0x1800DDBCC (Windows--Internal--ComTaskPool--QueueTask__lambda_7d4fab6c161d4dc93915730d1208882c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___ @ 0x1800DF1E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_6c56532664adc161c6f3b171024301e1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_398fb67699395cd942e813120536bcb8___ @ 0x1800DF8D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_398fb67699395cd942e813120536bcb8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___ @ 0x1800ED350 (Windows--Internal--ComTaskPool--QueueTask__lambda_2dbad27d1cbd48c28fba7ea818d34463___.c)
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x1800F68EC (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 *     CreationThreadDispatcher::RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800F71E4 (CreationThreadDispatcher--RunAsync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_74625414dbaa89837176ceb54c8f591b___ @ 0x1800F740C (Windows--Internal--ComTaskPool--QueueTask__lambda_74625414dbaa89837176ceb54c8f591b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_877f9092c8f810488dbf193b420552e4___ @ 0x1800F7C14 (Windows--Internal--ComTaskPool--QueueTask__lambda_877f9092c8f810488dbf193b420552e4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x18016793C (Windows--Internal--ComTaskPool--QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___ @ 0x18016B3E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___ @ 0x18016E814 (Windows--Internal--ComTaskPool--QueueTask__lambda_7f891267008f91857a71cd52d09bf81e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___ @ 0x18016E8A0 (Windows--Internal--ComTaskPool--QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___ @ 0x180177AD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b74e62825c499183f7bb05b8d09bb3f6___ @ 0x18017D5C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_b74e62825c499183f7bb05b8d09bb3f6___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___ @ 0x18018306C (Windows--Internal--ComTaskPool--QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___ @ 0x180187438 (Windows--Internal--ComTaskPool--QueueTask__lambda_c2fd7731c5ae0d37e65ea73be67c0f1b___.c)
 *     ?Start@ComTaskPoolHandler@Internal@Windows@@QEAAJPEAUIComPoolTask@23@@Z @ 0x18018D5C4 (-Start@ComTaskPoolHandler@Internal@Windows@@QEAAJPEAUIComPoolTask@23@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_16a89e746f8dbce7d78eba5b35be7988___ @ 0x180194F70 (Windows--Internal--ComTaskPool--QueueTask__lambda_16a89e746f8dbce7d78eba5b35be7988___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___ @ 0x180195584 (Windows--Internal--ComTaskPool--QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3a065c238098a15c1024fe20595abe53___ @ 0x1801B7FCC (Windows--Internal--ComTaskPool--QueueTask__lambda_3a065c238098a15c1024fe20595abe53___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6ac639ae016e0f993ac0707da28f173f___ @ 0x1801C75D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_6ac639ae016e0f993ac0707da28f173f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f30e2042ecad6369967495ac3c5a8818___ @ 0x1801C766C (Windows--Internal--ComTaskPool--QueueTask__lambda_f30e2042ecad6369967495ac3c5a8818___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a6683c03c40440df768549b1062d1e38___ @ 0x1801CBD70 (Windows--Internal--ComTaskPool--QueueTask__lambda_a6683c03c40440df768549b1062d1e38___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b70c5209c5676cb8296daabd8d05eee7___ @ 0x1801CBE00 (Windows--Internal--ComTaskPool--QueueTask__lambda_b70c5209c5676cb8296daabd8d05eee7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bbdef009ac6d12572d5652df4e291152___ @ 0x1801CBE90 (Windows--Internal--ComTaskPool--QueueTask__lambda_bbdef009ac6d12572d5652df4e291152___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cb7dc9aacdd84c31e99625f95c4eec33___ @ 0x1801CBF20 (Windows--Internal--ComTaskPool--QueueTask__lambda_cb7dc9aacdd84c31e99625f95c4eec33___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___ @ 0x1801CBFB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_ef26dee21aeac91685b7d7242343189e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___ @ 0x1801CC040 (Windows--Internal--ComTaskPool--QueueTask__lambda_da11b599279b3208df7a27913fa6f1f7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___ @ 0x1801CC0D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___ @ 0x1801CC160 (Windows--Internal--ComTaskPool--QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___.c)
 *     ?KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z @ 0x1801CF340 (-KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z.c)
 *     ?OnGameBarInitComplete@BroadcastDVRComponent@@UEAAJPEAUHWND__@@K@Z @ 0x1801CFBF0 (-OnGameBarInitComplete@BroadcastDVRComponent@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?OnGameBarTerminated@BroadcastDVRComponent@@UEAAJXZ @ 0x1801CFEB0 (-OnGameBarTerminated@BroadcastDVRComponent@@UEAAJXZ.c)
 *     ?OnGameModeEnableChange@BroadcastDVRComponent@@UEAAJPEAUHWND__@@E@Z @ 0x1801CFFF0 (-OnGameModeEnableChange@BroadcastDVRComponent@@UEAAJPEAUHWND__@@E@Z.c)
 *     ?ShowBroadcastUIForDeveloper@BroadcastDVRComponent@@UEAAJI@Z @ 0x1801D1AD0 (-ShowBroadcastUIForDeveloper@BroadcastDVRComponent@@UEAAJI@Z.c)
 *     ?UpdateCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIE@Z @ 0x1801D1F10 (-UpdateCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIE@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aa2429ed50d73dafb345f24dd2aaeb0b___ @ 0x1801D24BC (Windows--Internal--ComTaskPool--QueueTask__lambda_aa2429ed50d73dafb345f24dd2aaeb0b___.c)
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x1801DD8D0 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1754ec6fefc3e7c6ee60370894e48319___ @ 0x1801DEFF8 (Windows--Internal--ComTaskPool--QueueTask__lambda_1754ec6fefc3e7c6ee60370894e48319___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4baa7ccd248cb598ea4399dcc61d7e3d___ @ 0x1801DF068 (Windows--Internal--ComTaskPool--QueueTask__lambda_4baa7ccd248cb598ea4399dcc61d7e3d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_633a85417b02fcf99a18f86dfdf1d8a8___ @ 0x1801DF0D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_633a85417b02fcf99a18f86dfdf1d8a8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_75772304561f7a58cd705ebf9bb1ccb4___ @ 0x1801DF148 (Windows--Internal--ComTaskPool--QueueTask__lambda_75772304561f7a58cd705ebf9bb1ccb4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_815d6d111de3f57c7b7e1b91a423e30c___ @ 0x1801DF1B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_815d6d111de3f57c7b7e1b91a423e30c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___ @ 0x1801DF228 (Windows--Internal--ComTaskPool--QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___ @ 0x1801EB3AC (Windows--Internal--ComTaskPool--QueueTask__lambda_08dcb6601af1a7513701b4ad78028994___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___ @ 0x1801EB428 (Windows--Internal--ComTaskPool--QueueTask__lambda_0b443151e61c74dbec9dfa5208551fe5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___ @ 0x1801EB4C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_133e986e8cedafaf2593db02d1d333c4___ @ 0x1801EB540 (Windows--Internal--ComTaskPool--QueueTask__lambda_133e986e8cedafaf2593db02d1d333c4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___ @ 0x1801EB5BC (Windows--Internal--ComTaskPool--QueueTask__lambda_13d8ceb4b9eafa36a509c054cbdbf810___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1dd5c296f5582beb287b1a24c28619c4___ @ 0x1801EB658 (Windows--Internal--ComTaskPool--QueueTask__lambda_1dd5c296f5582beb287b1a24c28619c4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___ @ 0x1801EB6F4 (Windows--Internal--ComTaskPool--QueueTask__lambda_2523032462d1e91cfaeb4f9eaa5116b4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2c59f72deb149bf033fc0d2248dbb1a7___ @ 0x1801EB790 (Windows--Internal--ComTaskPool--QueueTask__lambda_2c59f72deb149bf033fc0d2248dbb1a7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___ @ 0x1801EB82C (Windows--Internal--ComTaskPool--QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3e6bc00b6a5d82841253bd66417a0d24___ @ 0x1801EB8A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_3e6bc00b6a5d82841253bd66417a0d24___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d51d655f062418448b4e00533f9316d___ @ 0x1801EB944 (Windows--Internal--ComTaskPool--QueueTask__lambda_5d51d655f062418448b4e00533f9316d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5fdd8297a5cc6e2813a516e8f26385bf___ @ 0x1801EB9C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_5fdd8297a5cc6e2813a516e8f26385bf___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_79e8d160c3b989b0313d8bc8ba4820dc___ @ 0x1801EBA3C (Windows--Internal--ComTaskPool--QueueTask__lambda_79e8d160c3b989b0313d8bc8ba4820dc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___ @ 0x1801EBAD8 (Windows--Internal--ComTaskPool--QueueTask__lambda_81ba5af4621cc8b50470da6eed93ab58___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_848ea8287a31417ae83a698c9ce7710f___ @ 0x1801EBB54 (Windows--Internal--ComTaskPool--QueueTask__lambda_848ea8287a31417ae83a698c9ce7710f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_956f90b7fdfb440c9ea5585b648fdc01___ @ 0x1801EBBD0 (Windows--Internal--ComTaskPool--QueueTask__lambda_956f90b7fdfb440c9ea5585b648fdc01___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_976aeeb1db44afb42db31cb3099738d2___ @ 0x1801EBC4C (Windows--Internal--ComTaskPool--QueueTask__lambda_976aeeb1db44afb42db31cb3099738d2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a639ff60e016bd27e5c29d5f7c82580f___ @ 0x1801EBCE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_a639ff60e016bd27e5c29d5f7c82580f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0742af1ec53caab66900cd93656325e___ @ 0x1801EBD84 (Windows--Internal--ComTaskPool--QueueTask__lambda_b0742af1ec53caab66900cd93656325e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b13e9aacd5b2e3f9e337ca4168537545___ @ 0x1801EBE00 (Windows--Internal--ComTaskPool--QueueTask__lambda_b13e9aacd5b2e3f9e337ca4168537545___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b5e993972c3b5b1fd744d6c7858c99f6___ @ 0x1801EBE7C (Windows--Internal--ComTaskPool--QueueTask__lambda_b5e993972c3b5b1fd744d6c7858c99f6___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c788c0a53ae980b1f4123140a5e9863d___ @ 0x1801EBF18 (Windows--Internal--ComTaskPool--QueueTask__lambda_c788c0a53ae980b1f4123140a5e9863d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c9ce3e2dcc121b987b961aed7528f38a___ @ 0x1801EBF94 (Windows--Internal--ComTaskPool--QueueTask__lambda_c9ce3e2dcc121b987b961aed7528f38a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f___ @ 0x1801EC030 (Windows--Internal--ComTaskPool--QueueTask__lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___ @ 0x1801EC0AC (Windows--Internal--ComTaskPool--QueueTask__lambda_de82a43851f6fb6b9836e81bf7962dd7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___ @ 0x1801EC128 (Windows--Internal--ComTaskPool--QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ee2cfad29c66238ec258742ccfc1eb30___ @ 0x1801EC1A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_ee2cfad29c66238ec258742ccfc1eb30___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eed7faf7d248ffcf31c7f215d6e45025___ @ 0x1801EC220 (Windows--Internal--ComTaskPool--QueueTask__lambda_eed7faf7d248ffcf31c7f215d6e45025___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___ @ 0x1801EC29C (Windows--Internal--ComTaskPool--QueueTask__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x1801F8B0C (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801FA9D8 (-Authenticate@CAuthenticationManager@@QEAAJXZ.c)
 *     ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x1801FB40C (-UnAuthenticate@CAuthenticationManager@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___ @ 0x1801FC1DC (Windows--Internal--ComTaskPool--QueueTask__lambda_15073ed37153bde6ae09d82b69e9caca___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___ @ 0x1801FC24C (Windows--Internal--ComTaskPool--QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5ace844276a1a792a6365cb6c7f15881___ @ 0x180200500 (Windows--Internal--ComTaskPool--QueueTask__lambda_5ace844276a1a792a6365cb6c7f15881___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___ @ 0x18020057C (Windows--Internal--ComTaskPool--QueueTask__lambda_81a07fa8bf8c9a900e8dfa6aee397b1d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___ @ 0x18020ACDC (Windows--Internal--ComTaskPool--QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_505a8942f2d525dd488b6e92becd0c96___ @ 0x18021C424 (Windows--Internal--ComTaskPool--QueueTask__lambda_505a8942f2d525dd488b6e92becd0c96___.c)
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180229184 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x1802295D0 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180229B90 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18023DC08 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___ @ 0x180242D10 (Windows--Internal--ComTaskPool--QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1652958c05d4486f35bd3721a23258a7___ @ 0x180244140 (Windows--Internal--ComTaskPool--QueueTask__lambda_1652958c05d4486f35bd3721a23258a7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___ @ 0x1802441EC (Windows--Internal--ComTaskPool--QueueTask__lambda_e2cdeeea6620506eda8481be2b74fd54___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_743cec83e99e43ef8cd06142b8b4472e___ @ 0x18024DAD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_743cec83e99e43ef8cd06142b8b4472e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5d878536394a9e5d6c15e6b3f5940618___ @ 0x18025CF0C (Windows--Internal--ComTaskPool--QueueTask__lambda_5d878536394a9e5d6c15e6b3f5940618___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c093b048b1c12e288728af00af624558___ @ 0x18025E038 (Windows--Internal--ComTaskPool--QueueTask__lambda_c093b048b1c12e288728af00af624558___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69e066523f5234eeae6ba20c33bcef6c___ @ 0x180262C64 (Windows--Internal--ComTaskPool--QueueTask__lambda_69e066523f5234eeae6ba20c33bcef6c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7eae7a1c8177dd920e080cdaffe7035f___ @ 0x180264068 (Windows--Internal--ComTaskPool--QueueTask__lambda_7eae7a1c8177dd920e080cdaffe7035f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9a93ee57caea2b3e2d042c02cff1fd50___ @ 0x1802640F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_9a93ee57caea2b3e2d042c02cff1fd50___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fde94c7c82e1d0d54bb53482ed3fd5f8___ @ 0x180264180 (Windows--Internal--ComTaskPool--QueueTask__lambda_fde94c7c82e1d0d54bb53482ed3fd5f8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2ade507f68d5c466c2155bc3180ec4d7___ @ 0x180265BE4 (Windows--Internal--ComTaskPool--QueueTask__lambda_2ade507f68d5c466c2155bc3180ec4d7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da15e453ee27d4f22355dce8b1bdd418___ @ 0x18026F3AC (Windows--Internal--ComTaskPool--QueueTask__lambda_da15e453ee27d4f22355dce8b1bdd418___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&___ptr64_ @ 0x1802776F4 (Windows--Internal--ComTaskPool--QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_86ad521b313df3a32b7d98b630d9c793___ @ 0x18028AB68 (Windows--Internal--ComTaskPool--QueueTask__lambda_86ad521b313df3a32b7d98b630d9c793___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ec548fa38713f66b9a9adca8107a22a7___ @ 0x18028AC20 (Windows--Internal--ComTaskPool--QueueTask__lambda_ec548fa38713f66b9a9adca8107a22a7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_984dad146dbc1aa94bf62103c046d76c___ @ 0x180294290 (Windows--Internal--ComTaskPool--QueueTask__lambda_984dad146dbc1aa94bf62103c046d76c___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_73ef71535b890153fa9387f7d486ec46___ @ 0x1802A952C (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_73ef71535b890153fa9387f7d486ec46___.c)
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1802AA3F0 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x1802CBA9C (Windows--Internal--ComTaskPool--QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2e65af918980dba5b69be6ba8db03fd1___ @ 0x1802D37A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_2e65af918980dba5b69be6ba8db03fd1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a72e40c3b62a9566694cdca9c19318e7___ @ 0x1802D3854 (Windows--Internal--ComTaskPool--QueueTask__lambda_a72e40c3b62a9566694cdca9c19318e7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f8628993da197d5ab725d12edfe5582f___ @ 0x1802D3914 (Windows--Internal--ComTaskPool--QueueTask__lambda_f8628993da197d5ab725d12edfe5582f___.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802DA064 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802DFE98 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x1802E2138 (Windows--Internal--ComTaskPool--QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x1802E21C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___ @ 0x1802E2258 (Windows--Internal--ComTaskPool--QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___ @ 0x1802E2310 (Windows--Internal--ComTaskPool--QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___ @ 0x1802E43C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1802E4450 (Windows--Internal--ComTaskPool--QueueTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x1802E5BC8 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_709a085d378a9c13858a2210faf7ed10___ @ 0x1802E8E88 (Windows--Internal--ComTaskPool--QueueTask__lambda_709a085d378a9c13858a2210faf7ed10___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___ @ 0x1802EABB4 (Windows--Internal--ComTaskPool--QueueTask__lambda_08bdecb53d2454d61d2a3b3bfe9078f8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f188ee60fddaead00d7eda5143c5147e___ @ 0x1802EAC24 (Windows--Internal--ComTaskPool--QueueTask__lambda_f188ee60fddaead00d7eda5143c5147e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___ @ 0x1802F8C3C (Windows--Internal--ComTaskPool--QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___.c)
 *     ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x1802FC7A0 (-InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1aee4869d851818eb418eb7ce880dfe9___ @ 0x180300208 (Windows--Internal--ComTaskPool--QueueTask__lambda_1aee4869d851818eb418eb7ce880dfe9___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e8706d2f1629cd8c0ffda13504c364e9___ @ 0x180300284 (Windows--Internal--ComTaskPool--QueueTask__lambda_e8706d2f1629cd8c0ffda13504c364e9___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ef7de59b871356849767509ee3a2e4d1___ @ 0x180300300 (Windows--Internal--ComTaskPool--QueueTask__lambda_ef7de59b871356849767509ee3a2e4d1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_220988e568c6579347aabaf530dd6256___ @ 0x180300CF8 (Windows--Internal--ComTaskPool--QueueTask__lambda_220988e568c6579347aabaf530dd6256___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2d0a7d4a68a3ef3e280641c9f65cf61b___ @ 0x180300D74 (Windows--Internal--ComTaskPool--QueueTask__lambda_2d0a7d4a68a3ef3e280641c9f65cf61b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_56bf2cf466c511de0a79be2a3ec217ef___ @ 0x180300DEC (Windows--Internal--ComTaskPool--QueueTask__lambda_56bf2cf466c511de0a79be2a3ec217ef___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6c2381c8148a5bf607d7998e82322cb8___ @ 0x180300E68 (Windows--Internal--ComTaskPool--QueueTask__lambda_6c2381c8148a5bf607d7998e82322cb8___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eb7347f801496dc1bb0f8fceb055189e___ @ 0x180300EE4 (Windows--Internal--ComTaskPool--QueueTask__lambda_eb7347f801496dc1bb0f8fceb055189e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7cbbfb4ffa6cd2a02d375391e106409b___ @ 0x180302C20 (Windows--Internal--ComTaskPool--QueueTask__lambda_7cbbfb4ffa6cd2a02d375391e106409b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___ @ 0x180302C9C (Windows--Internal--ComTaskPool--QueueTask__lambda_9a7ab658d1a3926fc9ed63a06dc2f264___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___ @ 0x180305054 (Windows--Internal--ComTaskPool--QueueTask__lambda_1bb5c809400d34200ff171f4c98553f1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_36f90b150dc01683a198557705191dd2___ @ 0x180308EF4 (Windows--Internal--ComTaskPool--QueueTask__lambda_36f90b150dc01683a198557705191dd2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_22d9edd87b0a5b025f0f0b49fa9db380___ @ 0x180314FA8 (Windows--Internal--ComTaskPool--QueueTask__lambda_22d9edd87b0a5b025f0f0b49fa9db380___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3548b68233e1cca6c134dadfd7390df7___ @ 0x180315050 (Windows--Internal--ComTaskPool--QueueTask__lambda_3548b68233e1cca6c134dadfd7390df7___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3cfc16bba909c517cbff8c21b4572efa___ @ 0x1803150F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_3cfc16bba909c517cbff8c21b4572efa___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_48144e09e15289c0f2dd8b7e431c3c63___ @ 0x180315190 (Windows--Internal--ComTaskPool--QueueTask__lambda_48144e09e15289c0f2dd8b7e431c3c63___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9c203f0dc0a8a39ab97458bef8373e8c___ @ 0x180315238 (Windows--Internal--ComTaskPool--QueueTask__lambda_9c203f0dc0a8a39ab97458bef8373e8c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a85382c66f413d75abcf84d1c63c648b___ @ 0x1803152E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_a85382c66f413d75abcf84d1c63c648b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___ @ 0x18031536C (Windows--Internal--ComTaskPool--QueueTask__lambda_b3244b4f835d85f006cd4cec5b2f3a1a___.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x180334828 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1803384A0 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?SwitchToShellWindowInExplorerProcess@CNotificationManager@@UEAAJXZ @ 0x18033BE60 (-SwitchToShellWindowInExplorerProcess@CNotificationManager@@UEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6ad9ff8817445a9ff998089f86ae55cb___ @ 0x18033C068 (Windows--Internal--ComTaskPool--QueueTask__lambda_6ad9ff8817445a9ff998089f86ae55cb___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bf69db16f6222351fdc538cd687e8148___ @ 0x18033DDE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_bf69db16f6222351fdc538cd687e8148___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_db52d903f89c4305ddc399af05c298fe___ @ 0x180341B40 (Windows--Internal--ComTaskPool--QueueTask__lambda_db52d903f89c4305ddc399af05c298fe___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bf3cb08b7efb8776891318e15e10cbef___ @ 0x1803467E0 (Windows--Internal--ComTaskPool--QueueTask__lambda_bf3cb08b7efb8776891318e15e10cbef___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x180359834 (Windows--Internal--ComTaskPool--QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___ @ 0x1803598DC (Windows--Internal--ComTaskPool--QueueTask__lambda_7c0dbebcf8d9109fc3825079753ae60e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x180359964 (Windows--Internal--ComTaskPool--QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___ @ 0x18035F00C (Windows--Internal--ComTaskPool--QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x18035F0B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x18035F13C (Windows--Internal--ComTaskPool--QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x180362978 (Windows--Internal--ComTaskPool--QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x180362A00 (Windows--Internal--ComTaskPool--QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x180370320 (Windows--Internal--ComTaskPool--QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x18038ABDC (Windows--Internal--ComTaskPool--QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_38db4af901763796df42a6318b954fc1___ @ 0x180396904 (Windows--Internal--ComTaskPool--QueueTask__lambda_38db4af901763796df42a6318b954fc1___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_47c4447322232fac53f1c0936b05133b___ @ 0x1803969B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_47c4447322232fac53f1c0936b05133b___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_727d1b4b86e144d97b814f7ba703d912___ @ 0x180396A48 (Windows--Internal--ComTaskPool--QueueTask__lambda_727d1b4b86e144d97b814f7ba703d912___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e420f0dfe540dc08718799791527a033___ @ 0x180396AF8 (Windows--Internal--ComTaskPool--QueueTask__lambda_e420f0dfe540dc08718799791527a033___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___ @ 0x1803A0AE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_4eac433ba236deffb381b6a9968cdb22___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___ @ 0x1803A0B64 (Windows--Internal--ComTaskPool--QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_932fabe70d9c42a2969d1b7f629c55e7___ @ 0x1803A0BE0 (Windows--Internal--ComTaskPool--QueueTask__lambda_932fabe70d9c42a2969d1b7f629c55e7___.c)
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1803A12C0 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCal.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___ @ 0x1803A2030 (Windows--Internal--ComTaskPool--QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___ @ 0x1803B8024 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b020e5bc69e054340877b020e11ae583___ @ 0x1803CF384 (Windows--Internal--ComTaskPool--QueueTask__lambda_b020e5bc69e054340877b020e11ae583___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___ @ 0x1803CF3F4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x1803D0A30 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___ @ 0x1803D0AA0 (Windows--Internal--ComTaskPool--QueueTask__lambda_cda27e61a93913f810783a155b1f9306___.c)
 *     ?InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803E5B90 (-InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803E9874 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___ @ 0x1803F2B80 (Windows--Internal--ComTaskPool--QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9513e34695bf8b4ba253fdef247e2b60___ @ 0x1803F5214 (Windows--Internal--ComTaskPool--QueueTask__lambda_9513e34695bf8b4ba253fdef247e2b60___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___ @ 0x1803FF6C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ada2f3c931438f041d1133dbe862021___ @ 0x180400A1C (Windows--Internal--ComTaskPool--QueueTask__lambda_8ada2f3c931438f041d1133dbe862021___.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804013F0 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1804091A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x18040922C (Windows--Internal--ComTaskPool--QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x18040A18C (Windows--Internal--ComTaskPool--QueueTask__lambda_3544d064fcc90e50ebd4682c932c0b09___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x18040A21C (Windows--Internal--ComTaskPool--QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 *     ?NotifyAppLayoutChanged@TabletModePositionerManager@@AEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18041A2A4 (-NotifyAppLayoutChanged@TabletModePositionerManager@@AEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutO.c)
 *     ?HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18041DE7C (-HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5da5069c1ec2393567e9fe231930dfb9___ @ 0x180425FB4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5da5069c1ec2393567e9fe231930dfb9___.c)
 *     ?AddPositionAdjustment@PositionAdjustmentHistory@@UEAA?AW4PositionAdjustmentAction@@PEAUIApplicationView@@@Z @ 0x1804274E0 (-AddPositionAdjustment@PositionAdjustmentHistory@@UEAA-AW4PositionAdjustmentAction@@PEAUIApplica.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97__&___ptr64_ @ 0x18042CE08 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97__-__.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_baacc7e78e91d2fa04562d977b3824f3__&___ptr64_ @ 0x18042CEA8 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_baacc7e78e91d2fa04562d977b3824f3__-__.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4852e8c5575c21ffaf507ee455e63cdf___ @ 0x18042CF48 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_4852e8c5575c21ffaf507ee455e63cdf___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5edf705d134c8accffeb71d7188806ae___ @ 0x18042CFD0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5edf705d134c8accffeb71d7188806ae___.c)
 *     _lambda_d996df4ae651642ba189a9f5cbef4ddb_::operator() @ 0x18042D558 (_lambda_d996df4ae651642ba189a9f5cbef4ddb_--operator().c)
 *     ?ResetPlaceModeIdleTimer@WindowArrangementView@@AEAAXXZ @ 0x18042F8E0 (-ResetPlaceModeIdleTimer@WindowArrangementView@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___ @ 0x180431C60 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_efd0a2201cba9b434f5cd15cf706417f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_147d569164abea138b324eed304686dc___ @ 0x180439E64 (Windows--Internal--ComTaskPool--QueueTask__lambda_147d569164abea138b324eed304686dc___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2faa4a3f96cd47428134215e7db64037___ @ 0x180439EE0 (Windows--Internal--ComTaskPool--QueueTask__lambda_2faa4a3f96cd47428134215e7db64037___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___ @ 0x180439F5C (Windows--Internal--ComTaskPool--QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___ @ 0x180439FD8 (Windows--Internal--ComTaskPool--QueueTask__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x18043CD3C (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18043D4C8 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x18043DE88 (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 *     ?Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z @ 0x1804423B0 (-Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c9702120b4ef8cddd067dfe5983d3186___ @ 0x180444248 (Windows--Internal--ComTaskPool--QueueTask__lambda_c9702120b4ef8cddd067dfe5983d3186___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___ @ 0x1804442D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a03409e3e5b2de80c07209d3a7c9ea65__&___ptr64_ @ 0x18044AD64 (Windows--Internal--ComTaskPool--QueueTask__lambda_a03409e3e5b2de80c07209d3a7c9ea65__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__&___ptr64_ @ 0x180457758 (Windows--Internal--ComTaskPool--QueueTask__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e__-___ptr64_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3cb148e6719333d37a4a51e10d74e672___ @ 0x180468C6C (Windows--Internal--ComTaskPool--QueueTask__lambda_3cb148e6719333d37a4a51e10d74e672___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___ @ 0x180468CE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_62f5f05c09ad541c08d3152572b0c5dd___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da2767d12b2ce56476e8651cd6e929e0___ @ 0x180468D60 (Windows--Internal--ComTaskPool--QueueTask__lambda_da2767d12b2ce56476e8651cd6e929e0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x180468DDC (Windows--Internal--ComTaskPool--QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___ @ 0x180468E58 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___ @ 0x180468EDC (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___ @ 0x180489F4C (Windows--Internal--ComTaskPool--QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18049ADF0 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_607d2d7fe2f93a44a199c6faeb33b881___ @ 0x1804A07C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_607d2d7fe2f93a44a199c6faeb33b881___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___ @ 0x1804A0868 (Windows--Internal--ComTaskPool--QueueTask__lambda_66dce4839c7c9ebe1acbaab6daa07c8c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___ @ 0x1804A0908 (Windows--Internal--ComTaskPool--QueueTask__lambda_698c21285ea1da387fb6e11b431a23d0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___ @ 0x1804A09A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_c6adb6d1c24fedc3059593f221a98cdd___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_932f6fb41533cfbfd3953658b14d3406___ @ 0x1804A210C (Windows--Internal--ComTaskPool--QueueTask__lambda_932f6fb41533cfbfd3953658b14d3406___.c)
 * Callees:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003C5D0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180095E78 (-s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUI.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800974BC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??$MakeAndInitialize@VCRemoteTask@ComTaskPool@Internal@Windows@@V1234@AEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoteTask@ComTaskPool@Internal@Windows@@AEAPEAUIComPoolTask@56@@Z @ 0x1800974E0 (--$MakeAndInitialize@VCRemoteTask@ComTaskPool@Internal@Windows@@V1234@AEAPEAUIComPoolTask@34@@De.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x180165064 (-s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::ComTaskPool::RunTask(
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options,
        unsigned int dwCallingContext,
        unsigned int dwMillisecondsFromNow,
        Windows::Internal::ComTaskPool::CThread *pTask,
        IUnknown **ppDelayedTask)
{
  unsigned int v7; // eax
  Windows::Internal::TaskApartment v9; // ebx
  IUnknown **v10; // r13
  Windows::Internal::ComTaskPool::CThread *v11; // rsi
  Windows::Internal::TaskApartment v12; // r14d
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v13; // rdi
  Windows::Internal::ComTaskPool::CThread *v14; // rbx
  HANDLE Event; // rax
  HRESULT ApartmentType; // r14d
  unsigned int v17; // edx
  Windows::Internal::ComTaskPool::TaskData *pFront; // rsi
  Windows::Internal::ComTaskPool::TaskData *v19; // rcx
  Windows::Internal::ComTaskPool::TaskData *pBack; // r12
  void *v22; // rcx
  unsigned int (__fastcall *v23)(IUnknown *); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  int Error; // eax
  Windows::Internal::ComTaskPool::TaskData **p_pNext; // rax
  _APTTYPEQUALIFIER qualifier; // [rsp+40h] [rbp-40h] BYREF
  void *hEventWait; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> spTaskWrapper; // [rsp+50h] [rbp-30h]
  Windows::Internal::ComTaskPool::CThread *ppThreadToWaitFor[2]; // [rsp+58h] [rbp-28h] BYREF
  Windows::Internal::ComTaskPool::TaskList pCancelledTasks; // [rsp+68h] [rbp-18h] BYREF

  ppThreadToWaitFor[1] = (Windows::Internal::ComTaskPool::CThread *)-2LL;
  v7 = dwCallingContext;
  v9 = apartment;
  v10 = ppDelayedTask;
  if ( ppDelayedTask )
    *ppDelayedTask = 0LL;
  v11 = pTask;
  if ( !pTask )
    return 2147942414LL;
  if ( apartment == STAIfSupported )
  {
    v9 = STA;
    v12 = STA;
    LODWORD(ppDelayedTask) = 1;
  }
  else
  {
    if ( apartment == SynchronousUnlessInSTA )
    {
      if ( CoGetApartmentType((APTTYPE *)&ppDelayedTask, (APTTYPEQUALIFIER *)&pTask) >= 0
        && (_DWORD)ppDelayedTask
        && (_DWORD)ppDelayedTask != 3 )
      {
        goto LABEL_84;
      }
      v9 = MTA;
      v7 = dwCallingContext;
    }
    v12 = v9;
    LODWORD(ppDelayedTask) = v9;
    if ( v9 == Synchronous )
    {
LABEL_84:
      v11->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>(v11);
      return 0LL;
    }
  }
  if ( (options & 0x80u) == 0 )
    goto LABEL_8;
  if ( Windows::Internal::ComTaskPool::s_RunNested(v9, options) )
    goto LABEL_84;
  v7 = dwCallingContext;
LABEL_8:
  v13 = 0LL;
  spTaskWrapper.ptr_ = 0LL;
  if ( v9 != Any )
  {
    if ( v9 != Calling )
      goto LABEL_10;
    ApartmentType = CoGetApartmentType((APTTYPE *)&pTask, &qualifier);
    if ( ApartmentType < 0 )
      goto LABEL_20;
    LODWORD(ppDelayedTask) = 0;
    if ( (_DWORD)pTask )
    {
      if ( (int)pTask <= 0 )
        goto LABEL_66;
      if ( (int)pTask <= 2 )
      {
LABEL_31:
        if ( ApartmentType < 0 )
          goto LABEL_20;
        v12 = (int)ppDelayedTask;
        v7 = dwCallingContext;
        goto LABEL_10;
      }
      if ( (_DWORD)pTask != 3 )
      {
LABEL_66:
        ApartmentType = -2147418113;
        goto LABEL_20;
      }
    }
    ppThreadToWaitFor[0] = v11;
    v13 = 0LL;
    spTaskWrapper.ptr_ = 0LL;
    hEventWait = 0LL;
    ApartmentType = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::ComTaskPool::CRemoteTask,Windows::Internal::ComTaskPool::CRemoteTask,Windows::Internal::IComPoolTask * &>(
                      (Windows::Internal::ComTaskPool::CRemoteTask **)&hEventWait,
                      (Windows::Internal::IComPoolTask **)ppThreadToWaitFor);
    if ( ApartmentType < 0 )
    {
      v22 = hEventWait;
    }
    else
    {
      v13 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)hEventWait;
      v22 = 0LL;
      spTaskWrapper.ptr_ = (Windows::Internal::IComPoolTask *)hEventWait;
    }
    if ( v22 )
    {
      hEventWait = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v11 = (Windows::Internal::ComTaskPool::CThread *)v13;
    goto LABEL_31;
  }
  v12 = MTA;
  LODWORD(ppDelayedTask) = 0;
LABEL_10:
  if ( !dwMillisecondsFromNow )
  {
    hEventWait = 0LL;
    v14 = 0LL;
    ppThreadToWaitFor[0] = 0LL;
    pCancelledTasks = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( (options & 0x60) != 0 )
    {
      Event = Windows::Internal::ComTaskPool::s_hEventCache;
      if ( Windows::Internal::ComTaskPool::s_hEventCache )
      {
        hEventWait = Windows::Internal::ComTaskPool::s_hEventCache;
        Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
        goto LABEL_13;
      }
      Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
      hEventWait = Event;
      if ( Event )
      {
LABEL_13:
        ApartmentType = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
                          Event,
                          v12,
                          options,
                          dwCallingContext,
                          (Windows::Internal::IComPoolTask *)v11,
                          &pCancelledTasks,
                          ppThreadToWaitFor);
        v14 = ppThreadToWaitFor[0];
LABEL_14:
        ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        pFront = pCancelledTasks._pFront;
        v19 = pCancelledTasks._pFront;
        pBack = pCancelledTasks._pBack;
        if ( pCancelledTasks._pFront )
        {
          pFront = pCancelledTasks._pFront->pNext;
          pCancelledTasks._pFront->pNext = 0LL;
          if ( pBack == v19 )
            pBack = 0LL;
        }
        while ( v19 )
        {
          Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v19, v17);
          v19 = pFront;
          if ( pFront )
          {
            p_pNext = &pFront->pNext;
            pFront = pFront->pNext;
            *p_pNext = 0LL;
            if ( pBack == v19 )
              pBack = 0LL;
          }
        }
        if ( ApartmentType >= 0 && v14 )
        {
          ApartmentType = 0;
          if ( WaitForSingleObject(v14->_hEventStart, 0xFFFFFFFF) == -1 )
            ApartmentType = ResultFromKnownLastError();
          if ( (v14->_task.options & 2) == 0 )
          {
            CloseHandle(v14->_hEventStart);
            v14->_hEventStart = 0LL;
          }
          if ( ApartmentType >= 0 )
            ApartmentType = v14->_hrInitialize;
        }
        if ( hEventWait )
        {
          if ( ApartmentType >= 0 )
          {
            if ( (options & 0x40) != 0 )
            {
              while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hEventWait, (LPDWORD)&ppDelayedTask) < 0 )
              {
                if ( !WaitForSingleObject(hEventWait, 0) )
                  break;
                Sleep(1u);
              }
            }
            else if ( (options & 0x20) != 0 )
            {
              WaitForSingleObject(hEventWait, 0xFFFFFFFF);
            }
          }
          AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( !Windows::Internal::ComTaskPool::s_hEventCache )
          {
            Windows::Internal::ComTaskPool::s_hEventCache = hEventWait;
            hEventWait = 0LL;
          }
          ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( hEventWait )
            CloseHandle(hEventWait);
        }
        if ( v14 )
        {
          Release = v14->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v14);
          else
            Release(v14);
        }
        goto LABEL_20;
      }
      Error = ResultFromKnownLastError();
      ApartmentType = Error;
      if ( Error < 0 )
        goto LABEL_14;
      v12 = (int)ppDelayedTask;
    }
    Event = hEventWait;
    goto LABEL_13;
  }
  ApartmentType = Windows::Internal::ComTaskPool::s_QueueDelayedTask(
                    v12,
                    options,
                    v7,
                    dwMillisecondsFromNow,
                    (Windows::Internal::IComPoolTask *)v11,
                    v10);
LABEL_20:
  if ( !v13 )
    return (unsigned int)ApartmentType;
  v23 = v13->Release;
  if ( (char *)v23 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
  {
    v23(v13);
    return (unsigned int)ApartmentType;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v13);
  return (unsigned int)ApartmentType;
}
