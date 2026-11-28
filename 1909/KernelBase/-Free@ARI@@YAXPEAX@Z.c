/*
 * XREFs of ?Free@ARI@@YAXPEAX@Z @ 0x180023F60
 * Callers:
 *     ClosePackageInfo @ 0x180023F30 (ClosePackageInfo.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x180023F8C (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     OpenPackageInfoByFullNameForUser @ 0x180024120 (OpenPackageInfoByFullNameForUser.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180024194 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x1800241CC (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x1800246F4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180024EB4 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800250D0 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180026968 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18005DB04 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005DEF4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ??1?$AutoPtrAriHeap@G@ARI@@QEAA@XZ @ 0x180062490 (--1-$AutoPtrAriHeap@G@ARI@@QEAA@XZ.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x1800624A0 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x1800625C8 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180063294 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ?FreeAndAddressOf@?$AutoPtr@G$1??$AutoPtrAriHeapDeallocate@G@ARI@@YAXPEAG@Z@Common@@QEAAPEAPEAGXZ @ 0x180091224 (-FreeAndAddressOf@-$AutoPtr@G$1--$AutoPtrAriHeapDeallocate@G@ARI@@YAXPEAG@Z@Common@@QEAAPEAPEAGX.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x1800DF920 (OpenPackageInfoByFullNameForMachine.c)
 *     RefreshPackageInfo @ 0x1800DF9A0 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::Free(ARI *this, void *a2)
{
  if ( this )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, this);
}
