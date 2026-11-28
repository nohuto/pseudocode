/*
 * XREFs of ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180106EF8
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180105550 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1801072D0 (-_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0BE4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x1801038B0 (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BJAEBW4MBN_AUTH_PROTOCOL@@PEAPEAUIInspectable@@@Z @ 0x1801099EC (-_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BJAEBW4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  unsigned __int16 **v4; // r8
  int ResourceStringById; // edi
  int v6; // r15d
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  SystemSettings::DataModel::CAccessPointListSetting *v10; // rcx
  struct IInspectable *v11; // rdi
  char *StringRawBuffer; // rax
  int v14; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v15[8]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF
  struct IInspectable *v17; // [rsp+88h] [rbp+20h] BYREF

  v15[1] = -2LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
    v2[7] = 0LL;
    v2[8] = 0LL;
    v2[9] = 0LL;
    v2[10] = 0LL;
    v2[11] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v15[0] = v3;
  if ( !v3 )
  {
    ResourceStringById = -2147024882;
    goto LABEL_25;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3 + 72);
  *(_QWORD *)(v3 + 80) = -1LL;
  *(_QWORD *)(v3 + 88) = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_AccessPointCustom",
                         (STRSAFE_LPWSTR *)(v3 + 72),
                         v4);
  if ( ResourceStringById >= 0 )
  {
    if ( (*((_BYTE *)this + 4096) & 1) != 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        v3,
        (char *)this + 4104,
        0xFFFFFFFFFFFFFFFFuLL);
      ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)this + 6320,
                             (char *)this + 4104,
                             0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( ResourceStringById >= 0 )
    {
      v6 = 2;
      if ( (*((_BYTE *)this + 4096) & 2) != 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v3 + 24,
          (char *)this + 4306,
          0xFFFFFFFFFFFFFFFFuLL);
        ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (__int64)this + 6344,
                               (char *)this + 4306,
                               0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( ResourceStringById >= 0 )
      {
        v17 = 0LL;
        v7 = *((_DWORD *)this + 1335);
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( !v8 )
          {
            v6 = 1;
            goto LABEL_19;
          }
          v9 = v8 - 1;
          if ( !v9 )
          {
LABEL_19:
            *(_DWORD *)(v3 + 96) = v6;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            ResourceStringById = SystemSettings::DataModel::CAccessPointListSetting::_StringFromMbnAuthenticationType(
                                   v10,
                                   (const enum MBN_AUTH_PROTOCOL *)(v3 + 96),
                                   &v17);
            if ( ResourceStringById >= 0 )
            {
              string = 0LL;
              v11 = v17;
              WindowsDeleteString(0LL);
              string = 0LL;
              ResourceStringById = ((__int64 (__fastcall *)(struct IInspectable *, HSTRING *))v11->lpVtbl[3].AddRef)(
                                     v11,
                                     &string);
              if ( ResourceStringById >= 0 )
              {
                StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
                ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       (__int64)this + 6392,
                                       StringRawBuffer,
                                       0xFFFFFFFFFFFFFFFFuLL);
                if ( ResourceStringById >= 0 )
                {
                  try
                  {
                    ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
                      (_QWORD *)this + 107,
                      v15);
                    v3 = 0LL;
                    v15[0] = 0LL;
                  }
                  catch ( ATL::CAtlException v14 )
                  {
                    v3 = v15[0];
                    ResourceStringById = v14;
                  }
                }
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            goto LABEL_25;
          }
          if ( v9 == 1 )
          {
            v6 = 3;
            goto LABEL_19;
          }
        }
        v6 = 0;
        goto LABEL_19;
      }
    }
  }
LABEL_25:
  if ( v3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3 + 72);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3 + 48);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3 + 24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3);
    operator delete((void *)v3);
  }
  return (unsigned int)ResourceStringById;
}
