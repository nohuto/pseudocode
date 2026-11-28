/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x1800250D0
 * Callers:
 *     GetPackageFamilyNameFromToken @ 0x180023140 (GetPackageFamilyNameFromToken.c)
 *     GetPackageFullName @ 0x180023950 (GetPackageFullName.c)
 *     ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180023A20 (-OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetApplicationUserModelIdFromToken @ 0x1800244C0 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFamilyName @ 0x180024D30 (GetPackageFamilyName.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024DD4 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005E41C (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x180063540 (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     GetApplicationUserModelId @ 0x1800781F0 (GetApplicationUserModelId.c)
 *     GetPackageFullNameFromToken @ 0x18007B430 (GetPackageFullNameFromToken.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F60 (-Free@ARI@@YAXPEAX@Z.c)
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
