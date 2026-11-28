/*
 * XREFs of ??1UserImpersonator@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B843C
 * Callers:
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CGenericAsyncHelper_SystemSettings::DataModel::CDwordRangeSetting___::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x18003C64D (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CGeneri_ea_18003C64D.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CBoolSetting_True_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800D306D (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CBoolSe_ea_1800D306D.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CDataSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800DCFAD (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CDataSetting_--s_Get.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CListSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800DD04D (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CListSetting_--s_Get.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CInBoxATBoolStateSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800E585D (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CInBoxA_ea_1800E585D.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_Microsoft::WRL::RuntimeClass_IInspectable___::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800F5F9D (_SystemSettings--DataModel--CGetValueAsyncHelper_Microsoft--WRL--RuntimeClass_IInspectable___--s.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CActionSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1801C9C9D (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CActionSetting_--s_G.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::UserImpersonator::~UserImpersonator(
        SystemSettings::DataModel::UserImpersonator *this)
{
  if ( *(_BYTE *)this )
  {
    RevertToSelf();
    *(_BYTE *)this = 0;
  }
}
