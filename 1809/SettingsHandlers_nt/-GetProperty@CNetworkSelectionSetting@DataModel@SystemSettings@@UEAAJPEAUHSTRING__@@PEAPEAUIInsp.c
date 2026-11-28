/*
 * XREFs of ?GetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E7F70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?_GetRoamingList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1800EB88C (-_GetRoamingList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EBC54 (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::GetProperty(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  SystemSettings::DataModel::CNetworkSelectionSetting *v3; // r14
  __int64 result; // rax
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  char v11; // cl
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8

  *a3 = 0LL;
  v3 = (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64);
  result = SystemSettings::DataModel::CNetworkSelectionSetting::_InitPossibleValues((SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64));
  if ( (int)result >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v8) )
      return SystemSettings::DataModel::CNetworkSelectionSetting::_GetRoamingList(v3, a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034FDA8, v9) )
    {
      v11 = *((_BYTE *)this + 906);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034FBA0, v10) )
    {
      v11 = *((_BYTE *)this + 908);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034FC50, v12) )
    {
      v11 = *((_BYTE *)this + 909);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034FC80, v13) )
    {
      v11 = *((_BYTE *)this + 910);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v14) )
      return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CNetworkSelectionSetting *, struct IInspectable **))(*(_QWORD *)v3 + 16LL))(
               v3,
               a3);
    else
      return 2147942487LL;
  }
  return result;
}
