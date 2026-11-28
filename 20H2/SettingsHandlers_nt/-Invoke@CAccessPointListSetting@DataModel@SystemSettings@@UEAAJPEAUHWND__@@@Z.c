/*
 * XREFs of ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A2660
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119FC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2ED8 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BW4_WWAN_AUTH_PROTOCOL@@PEBG@Z @ 0x1800A33BC (-_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BW4_WWAN_AUTH_PROTOC.c)
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800A5E54 (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800AD194 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::Invoke(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        HWND a2)
{
  SystemSettings::DataModel::CAccessPointListSetting *v2; // rbx
  SystemSettings::DataModel::CAccessPointListSetting *v3; // r14
  int v4; // edi
  char **v5; // rsi
  char IsEmptyIgnoringWhitespace; // al
  __int64 v7; // rdx
  int v8; // ecx
  char v9; // al
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // rcx
  char v13; // al
  int v14; // ecx
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  __int64 i; // rax
  errno_t v20; // eax
  int v22; // [rsp+20h] [rbp-38h] BYREF
  __int64 v23; // [rsp+28h] [rbp-30h]
  __int64 v24; // [rsp+30h] [rbp-28h]
  SystemSettings::DataModel::CAccessPointListSetting *v26; // [rsp+78h] [rbp+20h]

  v24 = -2LL;
  v2 = this;
  v3 = (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32);
  v26 = (SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32);
  v4 = 0;
  *((_BYTE *)this + 220) = 0;
  v5 = (char **)((char *)this + 7088);
  IsEmptyIgnoringWhitespace = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace(
                                (char *)this + 7088,
                                a2);
  v8 = *((_DWORD *)v2 + 1016);
  if ( IsEmptyIgnoringWhitespace )
  {
    *((_DWORD *)v2 + 1016) = v8 & 0xFFFFFFFE;
  }
  else
  {
    *((_DWORD *)v2 + 1016) = v8 | 1;
    v4 = StringCchCopyW((char *)v2 + 4072, 101LL, *v5);
  }
  if ( v4 >= 0 )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace(
           (char *)v2 + 7112,
           v7);
    v11 = *((_DWORD *)v2 + 1016);
    if ( v9 )
    {
      v12 = v11 & 0xFFFFFFFD;
      *((_DWORD *)v2 + 1016) = v12;
    }
    else
    {
      *((_DWORD *)v2 + 1016) = v11 | 2;
      v4 = StringCchCopyW((char *)v2 + 4274, 256LL, *((char **)v2 + 889));
    }
    if ( v4 >= 0 )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace(
              (char *)v2 + 7136,
              v10);
      v14 = *((_DWORD *)v2 + 1016);
      if ( v13 )
      {
        v12 = v14 & 0xFFFFFFFB;
        *((_DWORD *)v2 + 1016) = v12;
      }
      else
      {
        *((_BYTE *)v2 + 220) = 1;
        *((_DWORD *)v2 + 1016) = v14 | 4;
        v4 = StringCchCopyW((char *)v2 + 4792, 256LL, *((char **)v2 + 892));
      }
    }
    *((_DWORD *)v2 + 1327) = SystemSettings::DataModel::CAccessPointListSetting::_WwanAuthFromString(
                               v12,
                               *((_QWORD *)v2 + 895));
    if ( v4 >= 0 )
    {
      v4 = ApplyMbnProfile(
             *((_BYTE *)v2 + 220),
             (SystemSettings::DataModel::CAccessPointListSetting *)((char *)v2 + 856),
             (const struct _GUID *)v2 + 15);
      if ( v4 >= 0 )
      {
        if ( *((_QWORD *)v2 + 104) )
        {
          try
          {
            v15 = *((_QWORD *)v2 + 104) - 1LL;
            v16 = *((_QWORD *)v2 + 104);
            if ( v16 < v15 || !v16 || (v17 = *((_QWORD *)v2 + 104), v16 > v17) )
              ATL::AtlThrowImpl(-2147024809);
            v18 = v17 - v16;
            for ( i = 0LL; ; i = 1LL )
            {
              v23 = i;
              if ( i )
                break;
            }
            if ( v18 )
            {
              v20 = memmove_s(
                      (void *const)(*((_QWORD *)v2 + 103) + 8 * v15),
                      8 * v18,
                      (const void *const)(*((_QWORD *)v2 + 103) + 8 * v16),
                      8 * v18);
              if ( v20 )
              {
                if ( v20 == 12 )
                  ATL::AtlThrowImpl(-2147024882);
                if ( v20 == 22 || v20 == 34 )
                  ATL::AtlThrowImpl(-2147024809);
                if ( v20 != 80 )
                  ATL::AtlThrowImpl(-2147467259);
              }
            }
            --*((_QWORD *)v2 + 104);
          }
          catch ( ATL::CAtlException v22 )
          {
            v2 = this;
            v4 = v22;
            v3 = v26;
          }
          if ( v4 >= 0 )
          {
            v4 = SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(v3);
            if ( v4 >= 0 )
            {
              SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"ApnName");
              SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"UserName");
              SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"AuthenticationType");
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
