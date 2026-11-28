/*
 * XREFs of ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1801026F0
 * Callers:
 *     _SystemSettings::DataModel::CKeyboardLayoutSelection::CKeyboardLayoutSelection_::_1_::dtor$3 @ 0x18004ABE5 (_SystemSettings--DataModel--CKeyboardLayoutSelection--CKeyboardLayoutSelection_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x18013D462 (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_18013D462.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::~CAdminFlowResizeHelper(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
}
