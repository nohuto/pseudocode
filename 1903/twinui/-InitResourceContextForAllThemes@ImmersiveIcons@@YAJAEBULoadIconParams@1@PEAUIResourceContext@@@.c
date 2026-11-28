/*
 * XREFs of ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041A0EC
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x1804187C8 (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z @ 0x180418D30 (-GetContrastForParams@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041AD38 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SystemLightTheme@@@wil@@CAX_NW4Repor.c)
 */

__int64 __fastcall ImmersiveIcons::InitResourceContextForAllThemes(
        const ImmersiveIcons::LoadIconParams *inputData,
        IResourceContext *context,
        unsigned __int64 a3)
{
  wil::ReportingKind v5; // edx
  bool v6; // cl
  RESOURCE_CONTRAST ContrastForParams; // ebp
  unsigned __int64 v8; // r8
  IResourceContext_vtbl *v9; // rax
  HRESULT v10; // esi
  unsigned int v11; // edx
  const wchar_t *v13; // r8
  unsigned int v14; // eax
  __int64 v15; // r10
  HRESULT v16; // eax
  unsigned int v17; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ContrastForParams = ImmersiveIcons::GetContrastForParams(inputData, (wil::ReportingKind)context, a3);
  if ( ContrastForParams )
  {
    v10 = context->SetTargetSize(context, inputData->iconSize.cx);
    if ( v10 < 0 )
    {
      v11 = 209;
      goto LABEL_5;
    }
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsageToService(v6, v5, v8);
    v9 = context->__vftable;
    if ( inputData->desiredPlating == F5_1Pt2_512 )
    {
      v10 = v9->SetTargetSize(context, inputData->iconSize.cx);
      if ( v10 < 0 )
      {
        v11 = 180;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          v10);
        return (unsigned int)v10;
      }
    }
    else
    {
      v10 = v9->SetAlternateForm(context, L"unplated");
      if ( v10 < 0 )
      {
        v11 = 184;
        goto LABEL_5;
      }
      v10 = context->SetTargetSize(context, inputData->plateSize.cx);
      if ( v10 < 0 )
      {
        v11 = 185;
        goto LABEL_5;
      }
    }
    if ( inputData->desiredTheme )
    {
      v13 = L"light";
      if ( inputData->desiredTheme != F5_1Pt2_512 )
        v13 = L"dark";
      context->SetQualifierValue(context, L"Theme", v13);
    }
  }
  v10 = context->SetContrast(context, ContrastForParams);
  if ( v10 < 0 )
  {
    v11 = 212;
    goto LABEL_5;
  }
  v14 = ImmersiveIcons::DpiToMrtScale(inputData->dpi);
  v16 = (*(__int64 (__fastcall **)(IResourceContext *, _QWORD))(v15 + 120))(context, v14);
  v17 = v16;
  if ( v16 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0xD5u, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", v16);
  return v17;
}
