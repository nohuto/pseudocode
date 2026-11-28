/*
 * XREFs of ?GetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E5060
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800AFB78 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E4EA8 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::GetValue(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int UInt32; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB218, v6) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 48), a3);
    if ( UInt32 < 0 )
    {
      v9 = 311LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)UInt32);
      return (unsigned int)UInt32;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB200, v7) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 49), a3);
    if ( UInt32 < 0 )
    {
      v9 = 315LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB248, v11) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xAu, a3);
    if ( UInt32 < 0 )
    {
      v9 = 319LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB230, v12) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0x64u, a3);
    if ( UInt32 < 0 )
    {
      v9 = 323LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB260, v13) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xAu, a3);
    if ( UInt32 < 0 )
    {
      v9 = 327LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return 2147549183LL;
}
