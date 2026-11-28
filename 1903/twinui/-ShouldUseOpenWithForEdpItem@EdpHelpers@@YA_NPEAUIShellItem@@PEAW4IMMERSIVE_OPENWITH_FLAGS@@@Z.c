/*
 * XREFs of ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801607BC
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A1D58 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801624E0 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT@@@Z @ 0x180159EE4 (-GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18015BE78 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall EdpHelpers::ShouldUseOpenWithForEdpItem(IShellItem *shellItem, IMMERSIVE_OPENWITH_FLAGS *edpScenario)
{
  char v4; // di
  unsigned int sfgaof; // [rsp+68h] [rbp+38h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<EDP_CONTEXT *,void (__cdecl*)(EDP_CONTEXT *),&EdpFreeContext,wistd::integral_constant<unsigned __int64,0>,EDP_CONTEXT *,EDP_CONTEXT *,0,std::nullptr_t> > > targetEdpContext; // [rsp+70h] [rbp+40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > enterpriseId; // [rsp+78h] [rbp+48h] BYREF

  *edpScenario = IMMERSIVE_OPENWITH_NONE;
  v4 = 0;
  if ( !(unsigned int)EdpGetIsManaged(shellItem) || shellItem->GetAttributes(shellItem, 1077936128u, &sfgaof) )
    return v4;
  targetEdpContext.m_ptr = 0LL;
  if ( (int)EdpHelpers::GetEdpContextFromShellItemsDefaultVerbHandler(shellItem, &targetEdpContext.m_ptr) >= 0
    && targetEdpContext.m_ptr
    && (targetEdpContext.m_ptr->contextStates & 1) == 0 )
  {
    enterpriseId.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &enterpriseId,
      0LL);
    if ( (int)IShellItem_GetEnterpriseId(shellItem, &enterpriseId.m_ptr) < 0 )
      goto LABEL_14;
    if ( targetEdpContext.m_ptr->allowedEnterpriseIdCount || !enterpriseId.m_ptr )
    {
      if ( (targetEdpContext.m_ptr->contextStates & 4) == 0 || enterpriseId.m_ptr )
      {
LABEL_14:
        if ( enterpriseId.m_ptr )
          CoTaskMemFree(enterpriseId.m_ptr);
        goto LABEL_16;
      }
      *edpScenario = IMMERSIVE_OPENWITH_NONEDP_TO_EDP;
    }
    else
    {
      *edpScenario = IMMERSIVE_OPENWITH_EDP_TO_NONEDP;
    }
    v4 = 1;
    goto LABEL_14;
  }
LABEL_16:
  if ( targetEdpContext.m_ptr )
    EdpFreeContext(targetEdpContext.m_ptr);
  return v4;
}
