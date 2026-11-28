/*
 * XREFs of ?GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CD380
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005A508 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::GetProperty(
        __int64 **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v3; // bl
  __int64 result; // rax
  const unsigned __int16 *v8; // r8
  __int64 *v9; // rax

  v3 = 0;
  *a3 = 0LL;
  result = SystemSettings::DataModel::CLockdownMgmtSetting::InitializeFromAAManager(this);
  if ( (int)result >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7EC0, v8) )
    {
      v9 = this[31];
      if ( v9 )
        v3 = *(_WORD *)v9 != 0;
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v3, a3);
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
