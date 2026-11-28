/*
 * XREFs of ?GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800E7510 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EBCF0 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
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
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  char v13; // cl
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8

  *a3 = 0LL;
  v6 = -2147467259;
  if ( !*((_BYTE *)this + 217) )
    SystemSettings::DataModel::CMbnPinSetting::_Initialize((SystemSettings::DataModel::CMbnPinSetting *)((char *)this - 64));
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F130, (const unsigned __int16 *)a3) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 32);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F118, v7) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 38);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F168, v10) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 35);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F1B8, v11) )
  {
    v13 = *((_BYTE *)this + 244);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCB48, v12) )
    goto LABEL_13;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F180, v14) )
  {
    v13 = *((_BYTE *)this + 245);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F210, v15) )
    goto LABEL_13;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F1D8, v16) )
  {
    v13 = *((_BYTE *)this + 246);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F260, v17) )
  {
LABEL_13:
    v8 = (const WCHAR *)*((_QWORD *)this + 41);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F148, v18) )
  {
    v13 = *((_BYTE *)this + 247);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v19) )
    return (unsigned int)(*(__int64 (__fastcall **)(SystemSettings::DataModel::CMbnPinSetting *, struct IInspectable **))(*(_QWORD *)this + 216LL))(
                           this,
                           a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E1C98, v20) )
  {
    v13 = *((_BYTE *)this + 357);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034F240, v21) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 90), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCB90, v22) )
  {
    v13 = 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034E8C8, v23) )
  {
    v13 = *((_BYTE *)this + 248);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  return v6;
}
