/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1800778AC
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800787C4 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x180077DE0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z @ 0x18009D5A4 (-IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180125748 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 *     wcscmp_0 @ 0x18012BF03 (wcscmp_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, int a2)
{
  CRegistryVerbArray *v2; // rsi
  __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+44h] [rbp-34h] BYREF
  wchar_t String1[12]; // [rsp+48h] [rbp-30h] BYREF

  v7 = 20;
  v2 = (CRegistryVerbArray *)(a1 + 128);
  v5 = 1;
  if ( CRegistryVerbArray::GetValue((CRegistryVerbArray *)(a1 + 128), a2, 0LL, L"ActivationModel", &v8, String1, &v7) >= 0
    && v8 == 1 )
  {
    if ( !wcscmp_0(String1, L"COM") )
      return v5;
    return 0;
  }
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
    v4);
  if ( CRegistryVerbArray::GetValue(v2, a2, L"command", L"DelegateExecute", 0LL, 0LL, 0LL) < 0
    && CRegistryVerbArray::GetValue(v2, a2, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) < 0
    && CRegistryVerbArray::GetValue(v2, a2, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) < 0
    && !CRegistryVerbArray::IsStateRepoCommand(v2, a2) )
  {
    return 0;
  }
  return v5;
}
