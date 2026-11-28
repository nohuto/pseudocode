/*
 * XREFs of ??$RunFeatureDispatch@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@@details@wil@@YGJIABUDiagnosticsInfo@1@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@Utag_return_other@01@@Z @ 0x6998554B
 * Callers:
 *     ?DoesNamespaceRequireLightMode@@YG_NPAUIShellFolder@@@Z @ 0x698E788C (-DoesNamespaceRequireLightMode@@YG_NPAUIShellFolder@@@Z.c)
 * Callees:
 *     ??1FeatureFunctorHost@details@wil@@QAE@XZ @ 0x69967D55 (--1FeatureFunctorHost@details@wil@@QAE@XZ.c)
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x69967D63 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x69967DD1 (--0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall wil::details::RunFeatureDispatch<_lambda_ea22ab34853198631ddadb13bd50ddb3_ &>(
        int a1,
        const struct DiagnosticsInfo *a2,
        int a3,
        int a4)
{
  int v4; // esi
  _BYTE v6[24]; // [esp+10h] [ebp-38h] BYREF
  _DWORD v7[3]; // [esp+28h] [ebp-20h] BYREF
  _DWORD v8[5]; // [esp+34h] [ebp-14h] BYREF

  v7[1] = a3;
  v7[0] = &wil::details::functor_wrapper_other<_lambda_ea22ab34853198631ddadb13bd50ddb3_ &,long>::`vftable';
  v7[2] = v8;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v6, 0x9EA665u, a2);
  v8[4] = 0;
  wil::details::RunFunctor((struct wil::details::IFunctor *)v7, (struct wil::details::IFunctorHost *)v6);
  v4 = v8[0];
  wil::details::FeatureFunctorHost::~FeatureFunctorHost((wil::details::FeatureFunctorHost *)v6);
  return v4;
}
