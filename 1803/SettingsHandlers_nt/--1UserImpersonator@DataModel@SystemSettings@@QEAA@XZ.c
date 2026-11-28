/*
 * XREFs of ??1UserImpersonator@DataModel@SystemSettings@@QEAA@XZ @ 0x180097C58
 * Callers:
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CGenericAsyncHelper_SystemSettings::DataModel::CDwordRangeSetting___::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x18002B129 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CGeneri_ea_18002B129.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CDataSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800B50C9 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CDataSetting_--s_Get.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CListSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800B5169 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CListSetting_--s_Get.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CInBoxATBoolStateSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800BE0E9 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CInBoxA_ea_1800BE0E9.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_Microsoft::WRL::RuntimeClass_IInspectable___::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800CD749 (_SystemSettings--DataModel--CGetValueAsyncHelper_Microsoft--WRL--RuntimeClass_IInspectable___--s.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CBoolSetting_True_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800F3719 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CBoolSe_ea_1800F3719.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CActionSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1801F4C59 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CActionSetting_--s_G.c)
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
