/*
 * XREFs of ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041A278
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x1804187C8 (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z @ 0x180418D30 (-GetContrastForParams@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z.c)
 */

__int64 __fastcall ImmersiveIcons::InitResourceContextForLightTheme(
        const ImmersiveIcons::LoadIconParams *inputData,
        IResourceContext *context)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  wil::ReportingKind v7; // edx
  unsigned __int64 v8; // r8
  IResourceContext_vtbl *v9; // rbx
  RESOURCE_CONTRAST ContrastForParams; // eax
  unsigned int v11; // eax
  __int64 v12; // r10
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = context->SetAlternateForm(context, L"lightunplated");
  if ( v4 < 0 )
  {
    v5 = 151;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = context->SetTargetSize(context, inputData->plateSize.cx);
  if ( v4 < 0 )
  {
    v5 = 152;
    goto LABEL_3;
  }
  v9 = context->__vftable;
  ContrastForParams = ImmersiveIcons::GetContrastForParams(inputData, v7, v8);
  v4 = v9->SetContrast(context, ContrastForParams);
  if ( v4 < 0 )
  {
    v5 = 154;
    goto LABEL_3;
  }
  v11 = ImmersiveIcons::DpiToMrtScale(inputData->dpi);
  v4 = (*(__int64 (__fastcall **)(IResourceContext *, _QWORD))(v12 + 120))(context, v11);
  if ( v4 < 0 )
  {
    v5 = 155;
    goto LABEL_3;
  }
  context->SetQualifierValue(context, L"Theme", L"light");
  return 0LL;
}
