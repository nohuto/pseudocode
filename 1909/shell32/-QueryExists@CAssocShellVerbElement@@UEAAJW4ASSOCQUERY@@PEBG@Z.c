/*
 * XREFs of ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180002BC0
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003020 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180002C00 (-QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialSkipCloudDownload@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18020301C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialSkipCloudDownload@@@wil@@C.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180203388 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryExists(__int64 a1, int a2)
{
  int Exists; // ebx

  Exists = CAssocElement::QueryExists();
  if ( Exists < 0 )
  {
    if ( a2 == 393246 )
    {
      wil::Feature<__WilFeatureTraits_Feature_CentennialSkipCloudDownload>::ReportUsageToService();
      return (unsigned int)CAssocShellVerbElement::WantsSkipCloudDownload((CAssocShellVerbElement *)(a1 - 8));
    }
    else if ( a2 == 33685521 && !StrCmpICW((LPCWSTR)(a1 + 40), L"runas") )
    {
      return 0;
    }
  }
  return (unsigned int)Exists;
}
