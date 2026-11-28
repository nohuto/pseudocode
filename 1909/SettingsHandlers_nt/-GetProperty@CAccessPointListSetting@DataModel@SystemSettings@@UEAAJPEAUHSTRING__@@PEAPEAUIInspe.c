/*
 * XREFs of ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180104400
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x18010361C (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?GetPossibleAuthenticationValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1801040BC (-GetPossibleAuthenticationValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUI.c)
 *     ?GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x180104220 (-GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@.c)
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801084FC (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BJAEBW4MBN_AUTH_PROTOCOL@@PEAPEAUIInspectable@@@Z @ 0x1801099EC (-_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BJAEBW4.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetProperty(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  SystemSettings::DataModel::CAccessPointListSetting *v3; // r14
  int inited; // edi
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v11; // r8
  SystemSettings::DataModel::CAccessPointListSetting *v12; // rcx
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  char v21; // cl
  __int64 v22; // rax
  SystemSettings::DataModel::CAccessPointListSetting *v23; // rcx
  const WCHAR *v24; // rcx
  unsigned int v25; // r8d

  *a3 = 0LL;
  v3 = (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32);
  inited = SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32));
  if ( inited < 0 || *((_QWORD *)this + 28) >= *((_QWORD *)this + 104) )
    return (unsigned int)inited;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v8) )
    return (unsigned int)SystemSettings::DataModel::CAccessPointListSetting::GetPossibleValues(v3, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v9) )
    return (unsigned int)(*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccessPointListSetting *, struct IInspectable **))(*(_QWORD *)v3 + 16LL))(
                           v3,
                           a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF540, v11) )
    return (unsigned int)SystemSettings::DataModel::CAccessPointListSetting::GetPossibleAuthenticationValues(v12, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF4A0, v13)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF4B0, v14) )
  {
    v24 = **(const WCHAR ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                               (_QWORD *)this + 103,
                               *((_QWORD *)this + 28));
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3, v25);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF5D8, v15)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF5F0, v16) )
  {
    v24 = *(const WCHAR **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                         (_QWORD *)this + 103,
                                         *((_QWORD *)this + 28))
                          + 24LL);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3, v25);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF580, v17)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF5A8, v18) )
  {
    v22 = ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
            (_QWORD *)this + 103,
            *((_QWORD *)this + 28));
    return (unsigned int)SystemSettings::DataModel::CAccessPointListSetting::_StringFromMbnAuthenticationType(
                           v23,
                           (const enum MBN_AUTH_PROTOCOL *)(*(_QWORD *)v22 + 96LL),
                           a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EF708, v19) )
  {
    v21 = *((_BYTE *)this + 218);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v21, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028C560, v20) )
  {
    v21 = 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v21, a3);
  }
  return (unsigned int)inited;
}
