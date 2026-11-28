/*
 * XREFs of wil::details::RunFeatureDispatch__lambda_2bce061cebc17991118d5c90bccbd8cc__&_ @ 0x180077F54
 * Callers:
 *     ??$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18007947C (--$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 * Callees:
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1800D0EEC (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800D1400 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D4DE8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::details::RunFeatureDispatch__lambda_2bce061cebc17991118d5c90bccbd8cc____(
        _QWORD *a1,
        __int64 a2,
        const struct DiagnosticsInfo *a3,
        __int64 a4)
{
  struct wil::details::IFunctorHost *v7; // r8
  _QWORD v9[3]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(
    a1,
    a2);
  v9[0] = off_18024CD00;
  v9[1] = a4;
  v9[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v10, 0x5E9FA1u, a3);
  wil::details::RunFunctor((wil::details *)v9, (struct wil::details::IFunctor *)v10, v7);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
  return a1;
}
