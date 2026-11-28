/*
 * XREFs of ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180019978
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180008EFC (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1800EB3F4 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1801A06D0 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x1801B1F50 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1801E0CA4 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x1801E16A0 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     _lambda_f0ae0bd90fb78d88611395042d864ef5_::operator() @ 0x18027F840 (_lambda_f0ae0bd90fb78d88611395042d864ef5_--operator().c)
 *     ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x1802809A8 (-s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::RunFunctor(
        wil::details *this,
        struct wil::details::IFunctor *a2,
        struct wil::details::IFunctorHost *a3)
{
  struct wil::details::IFunctorHost *retaddr; // [rsp+0h] [rbp+0h]

  if ( !wil::details::g_pfnRunFunctorWithExceptionFilter )
    return (**(__int64 (__fastcall ***)(struct wil::details::IFunctor *, wil::details *, struct wil::details::IFunctorHost *))a2)(
             a2,
             this,
             a3);
  if ( (char *)wil::details::g_pfnRunFunctorWithExceptionFilter == (char *)wil::details::RunFunctorWithExceptionFilter )
    return wil::details::RunFunctorWithExceptionFilter(this, a2, retaddr, a2);
  return wil::details::g_pfnRunFunctorWithExceptionFilter(this, a2, retaddr);
}
