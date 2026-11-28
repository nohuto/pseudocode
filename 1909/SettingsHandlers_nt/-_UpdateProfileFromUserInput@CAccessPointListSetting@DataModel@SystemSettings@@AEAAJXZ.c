/*
 * XREFs of ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180109DF4
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180105550 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105918 (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     ?_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BW4_WWAN_AUTH_PROTOCOL@@PEBG@Z @ 0x180109FE0 (-_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BW4_WWAN_AUTH_PROTOC.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromUserInput(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  size_t **v1; // rsi
  int v3; // edi
  char IsEmptyIgnoringWhitespace; // al
  int v5; // ecx
  size_t *v6; // r8
  char v7; // al
  int v8; // ecx
  size_t *v9; // r8
  __int64 v10; // rcx
  char v11; // al
  int v12; // ecx
  size_t *v13; // r8

  v1 = (size_t **)((char *)this + 6320);
  v3 = 0;
  *((_BYTE *)this + 252) = 0;
  IsEmptyIgnoringWhitespace = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 790);
  v5 = *((_DWORD *)this + 1024);
  if ( IsEmptyIgnoringWhitespace )
  {
    *((_DWORD *)this + 1024) = v5 & 0xFFFFFFFE;
  }
  else
  {
    v6 = *v1;
    *((_DWORD *)this + 1024) = v5 | 1;
    v3 = StringCchCopyW((unsigned __int16 *)this + 2052, 0x65uLL, v6);
  }
  if ( v3 >= 0 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 793);
    v8 = *((_DWORD *)this + 1024);
    if ( v7 )
    {
      v10 = v8 & 0xFFFFFFFD;
      *((_DWORD *)this + 1024) = v10;
    }
    else
    {
      v9 = (size_t *)*((_QWORD *)this + 793);
      *((_DWORD *)this + 1024) = v8 | 2;
      v3 = StringCchCopyW((unsigned __int16 *)this + 2153, 0x100uLL, v9);
    }
    if ( v3 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 796);
      v12 = *((_DWORD *)this + 1024);
      if ( v11 )
      {
        v10 = v12 & 0xFFFFFFFB;
        *((_DWORD *)this + 1024) = v10;
      }
      else
      {
        v13 = (size_t *)*((_QWORD *)this + 796);
        *((_DWORD *)this + 1024) = v12 | 4;
        *((_BYTE *)this + 252) = 1;
        v3 = StringCchCopyW((unsigned __int16 *)this + 2412, 0x100uLL, v13);
      }
    }
    *((_DWORD *)this + 1335) = SystemSettings::DataModel::CAccessPointListSetting::_WwanAuthFromString(
                                 v10,
                                 *((_QWORD *)this + 799));
  }
  return (unsigned int)v3;
}
