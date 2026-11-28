/*
 * XREFs of ??1UserImpersonator@DataModel@SystemSettings@@QEAA@XZ @ 0x18004A530
 * Callers:
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CActionSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x18023F58A (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CActionSetting_--s_G.c)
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
