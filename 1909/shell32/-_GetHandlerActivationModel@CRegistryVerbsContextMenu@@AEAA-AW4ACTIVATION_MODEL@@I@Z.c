/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1800AD228
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800AC61C (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z @ 0x18007222C (-IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x1800AD7A0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180114638 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     wcscmp_0 @ 0x180118367 (wcscmp_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, int a2)
{
  CRegistryVerbArray *v2; // rsi
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+44h] [rbp-34h] BYREF
  wchar_t String1[12]; // [rsp+48h] [rbp-30h] BYREF

  v6 = 20;
  v2 = (CRegistryVerbArray *)(a1 + 128);
  v4 = 1;
  if ( CRegistryVerbArray::GetValue((CRegistryVerbArray *)(a1 + 128), a2, 0LL, L"ActivationModel", &v7, String1, &v6) >= 0
    && v7 == 1 )
  {
    if ( !wcscmp_0(String1, L"COM") )
      return v4;
    return 0;
  }
  wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsageToService();
  if ( CRegistryVerbArray::GetValue(v2, a2, L"command", L"DelegateExecute", 0LL, 0LL, 0LL) < 0
    && CRegistryVerbArray::GetValue(v2, a2, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) < 0
    && CRegistryVerbArray::GetValue(v2, a2, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) < 0
    && !CRegistryVerbArray::IsStateRepoCommand((HDSA *)v2, a2) )
  {
    return 0;
  }
  return v4;
}
