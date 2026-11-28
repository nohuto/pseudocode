/*
 * XREFs of ?_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1803E26B4
 * Callers:
 *     ?GetChromeConfigurationForView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1803E2290 (-GetChromeConfigurationForView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIAppl.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1803E3090 (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026BE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180026BE0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z @ 0x18015CCF0 (-SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801DEF94 (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplica.c)
 */

__int64 __fastcall SurfaceHubPositioner::_CreateTitlebarConfiguration(
        SurfaceHubPositioner *this,
        ApplicationViewTitlebarConfiguration **titlebarConfig)
{
  ApplicationViewTitlebarConfiguration *ptr; // rbx
  unsigned int v4; // edi
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+30h] [rbp+8h] BYREF

  titlebarConfiguration.ptr_ = (ApplicationViewTitlebarConfiguration *)this;
  *titlebarConfig = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&titlebarConfiguration);
  ptr = titlebarConfiguration.ptr_;
  if ( titlebarConfiguration.ptr_ )
  {
    titlebarConfiguration.ptr_->m_visible = TRIBIT_TRUE;
    v5 = ApplicationViewTitlebarConfiguration::SetVisibleButtons(
           ptr,
           TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_CLOSE|TBB_MAXRESTORE|TBB_MINIMIZE,
           TBB_NONE);
    v4 = v5;
    if ( v5 >= 0 )
    {
      ptr->m_suppressedButtonsValues = TBSB_NONE;
      ptr->m_suppressedButtonsMask = TBSB_ALL;
      ptr->m_showOptionsValues = TBSO_NONE;
      ptr->m_showOptionsMask = TBSO_OVERLAY;
      ptr->m_systemMenuItemsValues = TBSMI_DEFAULT;
      ptr->m_dragOptions = TBDO_NONE;
      ptr->m_dragOptionsSet = 1;
      ptr->m_hideOptions = TBHO_DEFAULT;
      *titlebarConfig = ptr;
      ptr->AddRef(ptr);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x246u,
        "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        v5);
    }
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x242u,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      -2147024882);
  }
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(ptr);
  return v4;
}
