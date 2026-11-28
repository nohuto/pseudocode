/*
 * XREFs of ?_IsConfigurableIME@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x180113E90
 * Callers:
 *     ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180111A30 (-GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::_IsConfigurableIME(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        const WCHAR *a2)
{
  char v2; // di
  __int64 v4; // rbx

  v2 = 0;
  v4 = 0LL;
  while ( CompareStringOrdinal(a2, -1, (LPCWCH)off_1802BBFD0[v4], -1, 1) != 2 )
  {
    if ( (unsigned __int64)++v4 >= 9 )
      return v2;
  }
  return 1;
}
