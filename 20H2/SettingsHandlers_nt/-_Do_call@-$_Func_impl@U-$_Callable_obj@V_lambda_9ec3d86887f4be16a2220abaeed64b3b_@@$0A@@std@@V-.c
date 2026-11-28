/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ @ 0x1801B3400
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801B28AC (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Window.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004C714 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18004E918 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800530E8 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0_lambda_a4579627ac315ff067230bfe273c9539_@@QEAA@$$QEAV0@@Z @ 0x1800557F4 (--0_lambda_a4579627ac315ff067230bfe273c9539_@@QEAA@$$QEAV0@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180055F70 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18005B964 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@XZ @ 0x1801A6FF8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1801A6FF8.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Func_impl<std::_Callable_obj<_lambda_9ec3d86887f4be16a2220abaeed64b3b_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  const struct DiagnosticsInfo *v3; // rdi
  unsigned __int8 v4; // bl
  __int64 v5; // rdx
  struct wil::details::IFunctorHost *v6; // r8
  _QWORD v8[5]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v10; // [rsp+68h] [rbp-A0h]
  int v11; // [rsp+74h] [rbp-94h]
  __int64 v12[5]; // [rsp+88h] [rbp-80h] BYREF
  void *v13; // [rsp+B0h] [rbp-58h] BYREF
  void *v14; // [rsp+118h] [rbp+10h]
  __int64 v15; // [rsp+128h] [rbp+20h]
  unsigned __int64 v16; // [rsp+130h] [rbp+28h]

  v8[3] = -2LL;
  v8[4] = a2;
  v3 = (const struct DiagnosticsInfo *)(a1 + 8);
  v4 = *(_BYTE *)(a1 + 40);
  _lambda_a4579627ac315ff067230bfe273c9539_::_lambda_a4579627ac315ff067230bfe273c9539_(v12, (__int64 *)(a1 + 48));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v5,
    v4);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Buyheadnode();
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_WORD *)(a2 + 32) = 1;
  *(_BYTE *)(a2 + 40) = 1;
  v8[0] = &wil::details::functor_wrapper_other<_lambda_2a612656ae7d72389a5d6b12efbb124f_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::`vftable';
  v8[1] = v12;
  v8[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)&v9, 6201249LL, v3);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)&v9, v6);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
  if ( v16 >= 0x10 )
    operator delete(v14);
  v16 = 15LL;
  v15 = 0LL;
  LOBYTE(v14) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference(&v13);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v12);
  return a2;
}
