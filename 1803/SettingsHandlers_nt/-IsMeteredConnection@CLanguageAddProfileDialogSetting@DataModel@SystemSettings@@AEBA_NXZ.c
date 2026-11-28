/*
 * XREFs of ?IsMeteredConnection@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044B68
 * Callers:
 *     ?GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042170 (-GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAP.c)
 *     ?InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z @ 0x1800443F4 (-InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::IsMeteredConnection(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this)
{
  char result; // al

  result = 0;
  if ( *(_BYTE *)(qword_18046DDF8 + 33) || *(_BYTE *)(qword_18046DDF8 + 34) )
    return 1;
  return result;
}
