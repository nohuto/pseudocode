/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800274F0
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180023534 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180024D6C (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     GetPackageFullNameFromToken @ 0x180025110 (GetPackageFullNameFromToken.c)
 *     GetApplicationUserModelId @ 0x180025980 (GetApplicationUserModelId.c)
 *     GetApplicationUserModelIdFromToken @ 0x180025A40 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFullName @ 0x180026AA0 (GetPackageFullName.c)
 *     GetPackageFamilyNameFromToken @ 0x180026CC0 (GetPackageFamilyNameFromToken.c)
 *     GetPackageFamilyName @ 0x180027450 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18002751C (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180027564 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180025E0C (-Free@ARI@@YAXPEAX@Z.c)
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
