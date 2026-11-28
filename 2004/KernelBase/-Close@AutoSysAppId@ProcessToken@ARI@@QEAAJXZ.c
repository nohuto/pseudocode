/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18003B06C
 * Callers:
 *     GetPackageFamilyNameFromToken @ 0x18000CAC0 (GetPackageFamilyNameFromToken.c)
 *     GetApplicationUserModelIdFromToken @ 0x180038AC0 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFamilyName @ 0x18003ACB0 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003AD54 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003B4A0 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005D1D8 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     GetPackageFullName @ 0x18005D9A0 (GetPackageFullName.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18005F408 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetApplicationUserModelId @ 0x1800786C0 (GetApplicationUserModelId.c)
 *     GetPackageFullNameFromToken @ 0x18007A380 (GetPackageFullNameFromToken.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18003B474 (-Free@ARI@@YAXPEAX@Z.c)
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
