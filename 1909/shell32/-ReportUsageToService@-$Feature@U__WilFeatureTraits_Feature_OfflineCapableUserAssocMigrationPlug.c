/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180068540
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x18006765C (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18004F744 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigra.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

/*
 * Hex-Rays decompilation failed for ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180068540
 * Reason: Hex-Rays returned no pseudocode for 0x180068540
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180068540: mov     [rsp+arg_10], r8
 * 0000000180068545: sub     rsp, 38h
 * 0000000180068549: test    byte ptr cs:?data@?1??GetFeaturePropertyCache@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAAEATwil_details_FeaturePropertyCache@@XZ@4T4@A, 30h; wil_details_FeaturePropertyCache `wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetFeaturePropertyCache(void)'::`2'::data
 * 0000000180068550: jz      short loc_1800685A1
 * 0000000180068552: mov     dword ptr [rsp+38h+arg_10], 2
 * 000000018006855A: lea     r8, [rsp+38h+arg_18]
 * 000000018006855F: mov     eax, dword ptr [rsp+38h+arg_10]
 * 0000000180068563: lea     rcx, ?data@?1??GetFeaturePropertyCache@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAAEATwil_details_FeaturePropertyCache@@XZ@4T4@A; wil_details_FeaturePropertyCache `wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetFeaturePropertyCache(void)'::`2'::data
 * 000000018006856A: mov     [rsp+38h+arg_18], eax
 * 000000018006856E: mov     edx, 0D8353Ah
 * 0000000180068573: mov     byte ptr [rsp+38h+arg_10+4], 3
 * 0000000180068578: movzx   eax, word ptr [rsp+38h+arg_10+4]
 * 000000018006857D: mov     [rsp+38h+arg_1C], ax
 * 0000000180068582: mov     eax, 1
 * 0000000180068587: mov     [rsp+38h+var_10], rax
 * 000000018006858C: mov     r9d, eax
 * 000000018006858F: mov     [rsp+38h+var_18], 3
 * 0000000180068597: call    ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z; wil_details_FeaturePropertyCache_ReportUsageToService(wil_details_FeaturePropertyCache *,uint,FEATURE_LOGGED_TRAITS const *,int,wil_ReportingKind,unsigned __int64)
 * 000000018006859C: add     rsp, 38h
 * 00000001800685A0: retn
 * 00000001800685A1: call    ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z; wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetCachedFeatureEnabledState(bool)
 * 00000001800685A6: jmp     short loc_180068552
 */
