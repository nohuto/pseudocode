/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800EC6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004DD20 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180057C3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18005C7B8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ @ 0x1800E9968 (--1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ.c)
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z @ 0x1800EAB9C (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_488a2379e7ac30262845dd5c45e1054b_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  const struct DiagnosticsInfo *v3; // rdi
  unsigned __int8 v4; // bl
  __int64 v5; // rdx
  struct wil::details::IFunctorHost *v6; // r8
  _QWORD v8[4]; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-128h] BYREF
  __int64 v10; // [rsp+48h] [rbp-120h]
  int v11; // [rsp+54h] [rbp-114h]
  void *v12[28]; // [rsp+70h] [rbp-F8h] BYREF

  v8[3] = -2LL;
  v3 = (const struct DiagnosticsInfo *)(a1 + 8);
  v4 = *(_BYTE *)(a1 + 40);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (__int64 *)v12,
    (__int64 *)(a1 + 48));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v5,
    v4);
  *a2 = 0LL;
  v8[0] = &wil::details::functor_wrapper_other<_lambda_a46e73cccae2bada27221a08c6dd354b_ &,wil::cloud_store_save_result>::`vftable';
  v8[1] = v12;
  v8[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 6201249LL, v3);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v9, v6);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::~_lambda_fb44d0920ac0e1870d6ed40e337554fa_(v12);
  return a2;
}
