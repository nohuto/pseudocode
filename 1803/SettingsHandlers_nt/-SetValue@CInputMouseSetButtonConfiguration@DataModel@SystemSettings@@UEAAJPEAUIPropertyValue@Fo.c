/*
 * XREFs of ?SetValue@CInputMouseSetButtonConfiguration@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B8850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CInputMouseSetButtonConfiguration::SetValue(
        SystemSettings::DataModel::CInputMouseSetButtonConfiguration *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int ResourceStringById; // ebx
  unsigned __int16 **v3; // r8
  const WCHAR *StringRawBuffer; // rax
  int v5; // eax
  signed int LastError; // eax
  LPCWCH lpString1; // [rsp+38h] [rbp-20h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+48h] [rbp-10h]
  HSTRING string; // [rsp+68h] [rbp+10h] BYREF

  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    lpString1 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v9 = -1LL;
    v10 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Input_Mouse_Right",
                           (STRSAFE_LPWSTR *)&lpString1,
                           v3);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v5 = CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0);
      if ( SystemParametersInfoW(0x21u, v5 == 2, 0LL, 3u) )
      {
        ResourceStringById = 0;
      }
      else
      {
        LastError = GetLastError();
        ResourceStringById = LastError;
        if ( LastError > 0 )
          ResourceStringById = (unsigned __int16)LastError | 0x80070000;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return (unsigned int)ResourceStringById;
}
