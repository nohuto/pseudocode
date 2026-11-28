/*
 * XREFs of ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1A08
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A1190 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1800A1570 (-_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BJAEBW4MBN_AUTH_PROTOCOL@@PEAPEAUIInspectable@@@Z @ 0x1800A20E0 (-_StringFromMbnAuthenticationType@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BJAEBW4.c)
 *     ??1?$CTSmartObj@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x1800A3D18 (--1-$CTSmartObj@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CTSmartPtr_PolicyComplete@VCT.c)
 *     ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z @ 0x1800A5000 (-GrowBuffer@-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe_fdf9.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_AddCustomToApnList(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  _QWORD *v2; // rax
  unsigned __int16 **v3; // r8
  __int64 v4; // rsi
  LPVOID *v5; // rbx
  int ResourceStringById; // ebx
  int v7; // r14d
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  struct IInspectable *v11; // rcx
  struct IInspectable *v12; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  _QWORD *v14; // r15
  unsigned __int64 v15; // r14
  struct IInspectable *v16; // rcx
  int v18; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+28h] [rbp-40h] BYREF
  struct IInspectable *v20; // [rsp+80h] [rbp+18h] BYREF
  HSTRING string; // [rsp+88h] [rbp+20h] BYREF

  v19[1] = -2LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v2;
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
    v4 = 0LL;
  }
  v19[0] = v4;
  if ( !v4 )
  {
    ResourceStringById = -2147024882;
    goto LABEL_34;
  }
  v5 = (LPVOID *)(v4 + 72);
  if ( *(_QWORD *)(v4 + 72) )
  {
    CoTaskMemFree(*v5);
    *v5 = 0LL;
  }
  *(_QWORD *)(v4 + 80) = -1LL;
  *(_QWORD *)(v4 + 88) = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_AccessPointCustom",
                         (unsigned __int16 **)(v4 + 72),
                         v3);
  if ( ResourceStringById >= 0 )
  {
    if ( (*((_BYTE *)this + 4096) & 1) != 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        v4,
        (const unsigned __int16 *)this + 2052,
        0xFFFFFFFFFFFFFFFFuLL);
      ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)this + 7120,
                             (const unsigned __int16 *)this + 2052,
                             0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( ResourceStringById >= 0 )
    {
      v7 = 2;
      if ( (*((_BYTE *)this + 4096) & 2) != 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v4 + 24,
          (const unsigned __int16 *)this + 2153,
          0xFFFFFFFFFFFFFFFFuLL);
        ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (__int64)this + 7144,
                               (const unsigned __int16 *)this + 2153,
                               0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( ResourceStringById >= 0 )
      {
        v20 = 0LL;
        v8 = *((_DWORD *)this + 1335);
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( !v9 )
          {
            v7 = 1;
            goto LABEL_21;
          }
          v10 = v9 - 1;
          if ( !v10 )
          {
LABEL_21:
            *(_DWORD *)(v4 + 96) = v7;
            v11 = v20;
            if ( v20 )
            {
              v20 = 0LL;
              ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
            }
            ResourceStringById = SystemSettings::DataModel::CAccessPointListSetting::_StringFromMbnAuthenticationType(
                                   (SystemSettings::DataModel::CAccessPointListSetting *)v11,
                                   (const enum MBN_AUTH_PROTOCOL *)(v4 + 96),
                                   &v20);
            if ( ResourceStringById >= 0 )
            {
              string = 0LL;
              v12 = v20;
              WindowsDeleteString(0LL);
              string = 0LL;
              ResourceStringById = ((__int64 (__fastcall *)(struct IInspectable *, HSTRING *))v12->lpVtbl[3].AddRef)(
                                     v12,
                                     &string);
              if ( ResourceStringById >= 0 )
              {
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       (__int64)this + 7192,
                                       StringRawBuffer,
                                       0xFFFFFFFFFFFFFFFFuLL);
                if ( ResourceStringById >= 0 )
                {
                  try
                  {
                    v14 = (_QWORD *)((char *)this + 856);
                    v15 = v14[1];
                    if ( v15 >= v14[2]
                      && !(unsigned __int8)ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::GrowBuffer(
                                             v14,
                                             v15 + 1) )
                    {
                      ATL::AtlThrowImpl(-2147024882);
                    }
                    *(_QWORD *)(*v14 + 8 * v15) = v4;
                    ++v14[1];
                    v19[0] = 0LL;
                  }
                  catch ( ATL::CAtlException v18 )
                  {
                    ResourceStringById = v18;
                  }
                }
              }
              WindowsDeleteString(string);
            }
            v16 = v20;
            if ( v20 )
            {
              v20 = 0LL;
              ((void (__fastcall *)(struct IInspectable *))v16->lpVtbl->Release)(v16);
            }
            goto LABEL_34;
          }
          if ( v10 == 1 )
          {
            v7 = 3;
            goto LABEL_21;
          }
        }
        v7 = 0;
        goto LABEL_21;
      }
    }
  }
LABEL_34:
  CTSmartObj<SystemSettings::DataModel::ACCESS_POINT_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<SystemSettings::DataModel::ACCESS_POINT_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(v19);
  return (unsigned int)ResourceStringById;
}
