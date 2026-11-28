/*
 * XREFs of ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E66E8
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardLayoutSelection::CKeyboardLayoutSelection_::_1_::dtor$3 @ 0x180039B2D (_SystemSettings--DataModel--CKeyboardLayoutSelection--CKeyboardLayoutSelection_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x18011CCE2 (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_18011CCE2.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::~CAdminFlowResizeHelper(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
}
