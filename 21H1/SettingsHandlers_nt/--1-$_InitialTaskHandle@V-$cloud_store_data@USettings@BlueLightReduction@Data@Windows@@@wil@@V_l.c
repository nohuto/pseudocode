/*
 * XREFs of ??1?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x180056BC0
 * Callers:
 *     ??_E?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x180056E20 (--_E-$_InitialTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Wi.c)
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18004D870 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180052734 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

void **__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>(
        __int64 a1)
{
  *(_QWORD *)a1 = &Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_9ec3d86887f4be16a2220abaeed64b3b_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  if ( *(_QWORD *)(a1 + 248) >= 0x10uLL )
    operator delete(*(void **)(a1 + 224));
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 15LL;
  *(_BYTE *)(a1 + 224) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((void **)(a1 + 120));
  wil::cloud_store::~cloud_store((wil::cloud_store *)(a1 + 80));
  return Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::~_PPLTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>((_QWORD *)a1);
}
