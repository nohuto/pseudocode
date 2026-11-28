/*
 * XREFs of ?Invoke@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180044790
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDialogFlowState@123@@Z @ 0x180046B88 (-SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDial.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageChooseDifferentSetting::Invoke(
        SystemSettings::DataModel::CLanguageChooseDifferentSetting *this,
        HWND a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 27);
  result = 2147549183LL;
  if ( v2 )
    return SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SwitchToState(v2, 0LL);
  return result;
}
