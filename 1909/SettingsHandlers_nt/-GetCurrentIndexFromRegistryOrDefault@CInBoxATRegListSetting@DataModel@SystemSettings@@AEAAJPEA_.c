/*
 * XREFs of ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z @ 0x1800E91D8
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E8F14 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800E9980 (-HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_42acedb53af2655b7f6d7f08254a7ffe___ @ 0x180044548 (std--find_if_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_SystemSettings--Dat.c)
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_fe37d82082d33372a25ae084970b4943___ @ 0x1800445D8 (std--find_if_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_System_ea_1800445D8.c)
 *     ??8?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800E8AE0 (--8-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@UCInBoxATRegListItem@DataModel@Syste.c)
 *     ??9?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800E8AF0 (--9-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@UCInBoxATRegListItem@DataModel@Syste.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rcx
  LSTATUS v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r10
  __int64 v10; // r8
  __int64 v11; // r10
  _QWORD *v12; // rdx
  const char *v13; // r9
  _QWORD v14[11]; // [rsp+0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  v14[6] = -2LL;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 11);
  v16 = 4;
  v5 = SHGetValueW(*(HKEY *)(v4 + 40), *(LPCWSTR *)(v4 + 48), *(LPCWSTR *)(v4 + 56), 0LL, &v17, &v16);
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  else
    v6 = (unsigned int)v5;
  if ( (v5 & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      570LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)v6);
  if ( !v5 )
  {
    std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_42acedb53af2655b7f6d7f08254a7ffe___(
      &v18,
      *((_QWORD *)this + 32),
      *((_QWORD *)this + 33),
      &v17);
    v19 = v7;
    if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<SystemSettings::DataModel::CInBoxATRegListItem>>>::operator!=(
           &v18,
           &v19) )
    {
      *a2 = (v18 - v8) / 40;
      return 0LL;
    }
  }
  std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_fe37d82082d33372a25ae084970b4943___(
    &v18,
    *((_QWORD *)this + 32),
    *((_QWORD *)this + 33));
  v19 = v10;
  if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<SystemSettings::DataModel::CInBoxATRegListItem>>>::operator==(
         &v18,
         &v19) )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        595LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
        (const char *)0x8000FFFFLL);
      __debugbreak();
_SystemSettings__DataModel__CInBoxATRegListSetting__GetCurrentIndexFromRegistryOrDefault____1___catch$0:
      *((_DWORD *)v12 + 24) = wil::details::in1diag3::Return_CaughtException(
                                (wil::details::in1diag3 *)v12[11],
                                (void *)0x258,
                                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                                v13);
      return v16;
    }
    catch ( ... )
    {
      v12 = v14;
      goto _SystemSettings__DataModel__CInBoxATRegListSetting__GetCurrentIndexFromRegistryOrDefault____1___catch$0;
    }
  }
  *a2 = (v18 - v11) / 40;
  return 0LL;
}
