/*
 * XREFs of ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z @ 0x1800CC2E8
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CC024 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CCA80 (-HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

LSTATUS __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rcx
  LSTATUS result; // eax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 i; // rcx
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 11);
  v11 = 4;
  result = SHGetValueW(*(HKEY *)(v4 + 40), *(LPCWSTR *)(v4 + 48), *(LPCWSTR *)(v4 + 56), 0LL, &v12, &v11);
  if ( !result )
  {
    v6 = *((_QWORD *)this + 33);
    v7 = *((_QWORD *)this + 32);
    for ( i = v7; i != v6; i += 40LL )
    {
      if ( *(_DWORD *)(i + 32) == v12 )
        break;
    }
    if ( i == v6 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        577LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
        (const char *)0x8000FFFFLL);
      return -2147418113;
    }
LABEL_13:
    *a2 = (i - v7) / 40;
    return 0;
  }
  if ( result == 2 )
  {
    v9 = *((_QWORD *)this + 33);
    v7 = *((_QWORD *)this + 32);
    for ( i = v7; i != v9; i += 40LL )
    {
      if ( *(_BYTE *)(i + 36) )
        break;
    }
    if ( i == v9 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        589LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
        (const char *)0x8000FFFFLL);
      return -2147418113;
    }
    goto LABEL_13;
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
