/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180032404
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180033E0C (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800653C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800AAB74 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigra.c)
 */

/*
 * Hex-Rays decompilation failed for ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180032404
 * Reason: Hex-Rays returned no pseudocode for 0x180032404
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180032404: mov     [rsp+arg_10], r8
 * 0000000180032409: sub     rsp, 38h
 * 000000018003240D: test    byte ptr cs:?data@?1??GetFeaturePropertyCache@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAAEATwil_details_FeaturePropertyCache@@XZ@4T4@A, 30h; wil_details_FeaturePropertyCache `wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetFeaturePropertyCache(void)'::`2'::data
 * 0000000180032414: jz      short loc_180032465
 * 0000000180032416: mov     dword ptr [rsp+38h+arg_10], 2
 * 000000018003241E: lea     r8, [rsp+38h+arg_18]
 * 0000000180032423: mov     eax, dword ptr [rsp+38h+arg_10]
 * 0000000180032427: lea     rcx, ?data@?1??GetFeaturePropertyCache@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CAAEATwil_details_FeaturePropertyCache@@XZ@4T4@A; wil_details_FeaturePropertyCache `wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetFeaturePropertyCache(void)'::`2'::data
 * 000000018003242E: mov     [rsp+38h+arg_18], eax
 * 0000000180032432: mov     edx, 0D8353Ah
 * 0000000180032437: mov     byte ptr [rsp+38h+arg_10+4], 3
 * 000000018003243C: movzx   eax, word ptr [rsp+38h+arg_10+4]
 * 0000000180032441: mov     [rsp+38h+arg_1C], ax
 * 0000000180032446: mov     eax, 1
 * 000000018003244B: mov     [rsp+38h+var_10], rax
 * 0000000180032450: mov     r9d, eax
 * 0000000180032453: mov     [rsp+38h+var_18], 3
 * 000000018003245B: call    ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z; wil_details_FeaturePropertyCache_ReportUsageToService(wil_details_FeaturePropertyCache *,uint,FEATURE_LOGGED_TRAITS const *,int,wil_ReportingKind,unsigned __int64)
 * 0000000180032460: add     rsp, 38h
 * 0000000180032464: retn
 * 0000000180032465: call    ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z; wil::Feature<__WilFeatureTraits_Feature_OfflineCapableUserAssocMigrationPlugin>::GetCachedFeatureEnabledState(bool)
 * 000000018003246A: jmp     short loc_180032416
 */
