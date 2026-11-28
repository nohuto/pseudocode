/*
 * XREFs of ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x18005D374
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005D174 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x18005D5FC (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x1800043A8 (-GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     GetPackageStatus @ 0x18003BC30 (GetPackageStatus.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800E1A38 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

bool __fastcall AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(
        int a1,
        ARI::Internal *a2,
        unsigned int *a3)
{
  unsigned int PackageStatus; // eax
  unsigned int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 < 5 || a1 > 6 )
    return 0;
  v8 = 0;
  PackageStatus = GetPackageStatus(a2, (const unsigned __int16 *)&v8, a3);
  if ( PackageStatus )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x43C,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)PackageStatus,
      v6);
    goto LABEL_6;
  }
  if ( (v8 & 0x20000) == 0 )
  {
LABEL_6:
    LOBYTE(v8) = 0;
    return (int)AppIntegrityExtensions::GetIsPackageIntegrityForContentEnabledFromSRCache(
                  (const unsigned __int16 *)a2,
                  (bool *)&v8) >= 0
        && (_BYTE)v8;
  }
  return 1;
}
