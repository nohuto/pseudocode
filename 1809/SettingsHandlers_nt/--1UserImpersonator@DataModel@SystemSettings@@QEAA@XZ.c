/*
 * XREFs of ??1UserImpersonator@DataModel@SystemSettings@@QEAA@XZ @ 0x18009EBFC
 * Callers:
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CGenericAsyncHelper_SystemSettings::DataModel::CDwordRangeSetting___::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x18002E0AF (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CGeneri_ea_18002E0AF.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CBoolSetting_True_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800B6CFF (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CBoolSe_ea_1800B6CFF.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CDataSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800BECDF (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CDataSetting_--s_Get.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CListSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800BED8F (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CListSetting_--s_Get.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CInBoxATBoolStateSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800C859F (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CInBoxA_ea_1800C859F.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_Microsoft::WRL::RuntimeClass_IInspectable___::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800D918F (_SystemSettings--DataModel--CGetValueAsyncHelper_Microsoft--WRL--RuntimeClass_IInspectable___--s.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CActionSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1801F541F (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CActionSetting_--s_G.c)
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
