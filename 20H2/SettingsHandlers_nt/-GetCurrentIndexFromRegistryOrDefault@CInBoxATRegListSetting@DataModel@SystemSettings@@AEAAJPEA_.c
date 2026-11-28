/*
 * XREFs of ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z @ 0x18007C3F0
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007C1C4 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007C270 (-HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rcx
  LSTATUS v5; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 i; // rcx
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 j; // rdx
  unsigned __int64 v14; // rdx
  const char *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v19; // [rsp+50h] [rbp+8h] BYREF
  int v20; // [rsp+58h] [rbp+10h] BYREF

  v17 = -2LL;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 11);
  v19 = 4;
  v5 = SHGetValueW(*(HKEY *)(v4 + 40), *(LPCWSTR *)(v4 + 48), *(LPCWSTR *)(v4 + 56), 0LL, &v20, &v19);
  if ( (v5 & 0xFFFFFFFD) != 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 <= 0 )
      v6 = (unsigned int)v5;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x257,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)v6);
  }
  if ( v5 )
    goto LABEL_11;
  v7 = *((_QWORD *)this + 33);
  v8 = *((_QWORD *)this + 32);
  for ( i = v8; i != v7; i += 40LL )
  {
    if ( *(_DWORD *)(i + 32) == v20 )
      break;
  }
  if ( i == v7 )
  {
LABEL_11:
    v11 = *((_QWORD *)this + 33);
    v12 = *((_QWORD *)this + 32);
    for ( j = v12; j != v11; j += 40LL )
    {
      if ( *(_BYTE *)(j + 36) )
        break;
    }
    if ( j == v11 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x270,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)0x8000FFFFLL);
        __debugbreak();
        JUMPOUT(0x18007C55DLL);
      }
      catch ( ... )
      {
        *(_DWORD *)(v16 + 80) = wil::details::in1diag3::Return_CaughtException(
                                  retaddr,
                                  (void *)0x275,
                                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                                  v15);
        return v19;
      }
    }
    v14 = (__int64)((unsigned __int128)((j - v12) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    *a2 = (v14 >> 63) + v14;
    return 0LL;
  }
  else
  {
    *a2 = (i - v8) / 40;
    return 0LL;
  }
}
