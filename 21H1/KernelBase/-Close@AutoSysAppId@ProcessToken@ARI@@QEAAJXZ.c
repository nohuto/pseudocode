/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18003AC5C
 * Callers:
 *     GetPackageFamilyNameFromToken @ 0x18000CA00 (GetPackageFamilyNameFromToken.c)
 *     GetApplicationUserModelIdFromToken @ 0x1800386B0 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFamilyName @ 0x18003A8A0 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003A944 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003B090 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005CC18 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     GetPackageFullName @ 0x18005D3E0 (GetPackageFullName.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18005EE48 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetApplicationUserModelId @ 0x1800780C0 (GetApplicationUserModelId.c)
 *     GetPackageFullNameFromToken @ 0x180079D80 (GetPackageFullNameFromToken.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18003B064 (-Free@ARI@@YAXPEAX@Z.c)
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
