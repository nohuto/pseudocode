/*
 * XREFs of ?GetProperty@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180147C70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BDB80 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DAFE0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetProperty(
        SystemSettings::DataModel::CRestorePCSettings *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int v6; // eax
  struct IInspectable **v7; // r8
  wchar_t *v8; // rcx

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297C08, (const unsigned __int16 *)a3) )
    return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
  v6 = CompareStringOrdinal(
         *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
         -1,
         L"SystemSettings_Misc_ResetYourPCActionDescription",
         -1,
         0);
  v8 = L"SystemSettings_Misc_ResetYourPCAccDescription";
  if ( v6 != 2 )
    v8 = L"SystemSettings_Misc_RollbackYourPCAccDescription";
  return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a3, v7);
}
