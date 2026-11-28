/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18003CC3C
 * Callers:
 *     GetPackageFullName @ 0x1800081B0 (GetPackageFullName.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180008B10 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     GetPackageFullNameFromToken @ 0x180008F70 (GetPackageFullNameFromToken.c)
 *     GetPackageFamilyNameFromToken @ 0x180009040 (GetPackageFamilyNameFromToken.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x1800090EC (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AE70 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003CBEC (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetPackageFamilyName @ 0x18003E250 (GetPackageFamilyName.c)
 *     GetApplicationUserModelIdFromToken @ 0x18007B100 (GetApplicationUserModelIdFromToken.c)
 *     GetApplicationUserModelId @ 0x18007F700 (GetApplicationUserModelId.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180013E9C (-Free@ARI@@YAXPEAX@Z.c)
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
