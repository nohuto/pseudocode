/*
 * XREFs of ??1_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEAA@XZ @ 0x180053A78
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_____lambda_e0fd177ccb7d24a079d2a555b7ad3de5____::_1_::dtor$0 @ 0x18024050A (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--task_wi.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____lambda_afe60091c43ed97ea6525f763b68dadb____::_1_::dtor$0 @ 0x180240681 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSt.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_1c1e762971aec1b5368d5fda6d3537c1____::_1_::dtor$0 @ 0x180253A3E (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$0 @ 0x180253B54 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180253B54.c)
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180052734 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall _lambda_1c1e762971aec1b5368d5fda6d3537c1_::~_lambda_1c1e762971aec1b5368d5fda6d3537c1_(void **this)
{
  char *v1; // rbx

  v1 = (char *)(this + 5);
  if ( (unsigned __int64)this[26] >= 0x10 )
    operator delete(this[23]);
  *((_QWORD *)v1 + 20) = 0LL;
  *((_QWORD *)v1 + 21) = 15LL;
  v1[144] = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((void **)v1 + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v1);
}
