/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180025100
 * Callers:
 *     GetPackageFamilyNameFromToken @ 0x180023150 (GetPackageFamilyNameFromToken.c)
 *     GetPackageFullName @ 0x180023960 (GetPackageFullName.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180023A30 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetApplicationUserModelIdFromToken @ 0x1800244F0 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFamilyName @ 0x180024D60 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024E04 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005DC5C (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x180062D80 (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     GetApplicationUserModelId @ 0x1800778B0 (GetApplicationUserModelId.c)
 *     GetPackageFullNameFromToken @ 0x18007AAD0 (GetPackageFullNameFromToken.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F70 (-Free@ARI@@YAXPEAX@Z.c)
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
