/*
 * XREFs of ??_E?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x180058660
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x180058400 (--1-$_InitialTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_l.c)
 */

void *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
