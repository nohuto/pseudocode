/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001FC34
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B3CC (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetPackageFamilyName @ 0x18001FB90 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001FC64 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x1800440BC (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     GetPackageFamilyNameFromToken @ 0x180044460 (GetPackageFamilyNameFromToken.c)
 *     GetPackageFullNameFromToken @ 0x180044510 (GetPackageFullNameFromToken.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x1800445E0 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetApplicationUserModelIdFromToken @ 0x180073230 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFullName @ 0x1800758F0 (GetPackageFullName.c)
 *     GetApplicationUserModelId @ 0x180078840 (GetApplicationUserModelId.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800437B8 (-Free@ARI@@YAXPEAX@Z.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::Close(ARI **this, void *a2)
{
  ARI *v3; // rcx

  v3 = *this;
  if ( v3 )
  {
    ARI::Free(v3, a2);
    *this = 0LL;
    this[1] = 0LL;
  }
  return 0LL;
}
