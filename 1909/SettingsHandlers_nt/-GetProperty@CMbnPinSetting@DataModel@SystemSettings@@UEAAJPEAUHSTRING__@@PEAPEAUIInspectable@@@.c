/*
 * XREFs of ?GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180104600
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800E1C9C (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801085E4 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::GetProperty(
        SystemSettings::DataModel::CMbnPinSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  const WCHAR *v8; // rcx
  const unsigned __int16 *v10; // r8
  char v11; // cl
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8

  *a3 = 0LL;
  v6 = -2147467259;
  if ( !*((_BYTE *)this + 217) )
    SystemSettings::DataModel::CMbnPinSetting::_Initialize((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEE58, (const unsigned __int16 *)a3) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 32);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3, (unsigned int)v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEEB0, v7) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 38);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3, (unsigned int)v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEEC8, v7) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 35);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3, (unsigned int)v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEE90, v7) )
  {
    v11 = *((_BYTE *)this + 244);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028C518, v10) )
    goto LABEL_13;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEF48, v7) )
  {
    v11 = *((_BYTE *)this + 245);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEF80, v12) )
    goto LABEL_13;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEEE0, v7) )
  {
    v11 = *((_BYTE *)this + 246);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEF18, v13) )
  {
LABEL_13:
    v8 = (const WCHAR *)*((_QWORD *)this + 41);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3, (unsigned int)v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEE70, v7) )
  {
    v11 = *((_BYTE *)this + 247);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v14) )
    return (unsigned int)(*(__int64 (__fastcall **)(SystemSettings::DataModel::CMbnPinSetting *, struct IInspectable **))(*(_QWORD *)this + 216LL))(
                           this,
                           a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EEE28, v15) )
  {
    v11 = *((_BYTE *)this + 357);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF038, v16) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 90), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028C560, v17) )
  {
    v11 = 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EE548, v18) )
  {
    v11 = *((_BYTE *)this + 248);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
  }
  return v6;
}
