/*
 * XREFs of ?GetProperty@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180190960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005C2C8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F4178 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::GetProperty(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  bool v7; // di
  __int64 v8; // rdx
  int PVStatics; // ebx
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  bool v12; // di
  __int64 v13; // rdx
  const WCHAR *v14; // rax
  bool v15; // di
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  bool v18; // di
  __int64 v19; // rdx
  const WCHAR *v20; // rax
  struct IInspectable **v21; // r8
  const WCHAR *v22; // rax
  struct IInspectable **v23; // r8
  int v24; // eax
  const WCHAR *v25; // rax
  const WCHAR *v26; // rax
  unsigned __int16 **v27; // r8
  unsigned __int16 *v28; // rdi
  int ResourceStringById; // eax
  unsigned __int16 **v30; // r8
  __int64 v31; // rdx
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  unsigned __int64 v35; // r8
  void *v36; // rsi
  struct IInspectable **v37; // rdx
  int String; // eax
  unsigned __int16 *v40; // [rsp+38h] [rbp-38h] BYREF
  __int64 v41; // [rsp+40h] [rbp-30h]
  __int64 v42; // [rsp+48h] [rbp-28h]
  LPVOID pv[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsProviderHealthGreen", -1, 0) != 2 )
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"IsProviderHealthRed", -1, 0) == 2 )
    {
      v12 = *((_DWORD *)this + 78) == 8;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v13) = v12,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v13,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v10 = 124LL;
        goto LABEL_80;
      }
      return 0LL;
    }
    v14 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v14, -1, L"IsProviderHealthYellow", -1, 0) == 2 )
    {
      v15 = *((_DWORD *)this + 78) == 4;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v16) = v15,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v16,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v10 = 128LL;
        goto LABEL_80;
      }
      return 0LL;
    }
    v17 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v17, -1, L"IsProviderHealthGrey", -1, 0) == 2 )
    {
      v18 = *((_DWORD *)this + 78) == 1;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v19) = v18,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v19,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v10 = 132LL;
        goto LABEL_80;
      }
      return 0LL;
    }
    v20 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v20, -1, L"ProviderName", -1, 0) == 2 )
    {
      PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                    *((SystemSettings::DataModel **)this + 27),
                    (const unsigned __int16 *)a3,
                    v21);
      if ( PVStatics < 0 )
      {
        v10 = 136LL;
        goto LABEL_80;
      }
      return 0LL;
    }
    v22 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v22, -1, L"ProviderInfo", -1, 0) == 2 )
    {
      v24 = *((_DWORD *)this + 78);
      switch ( v24 )
      {
        case 2:
          PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                        (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                        (const unsigned __int16 *)a3,
                        v23);
          if ( PVStatics < 0 )
          {
            v10 = 142LL;
            goto LABEL_80;
          }
          break;
        case 4:
          PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                        (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                        (const unsigned __int16 *)a3,
                        v23);
          if ( PVStatics < 0 )
          {
            v10 = 146LL;
            goto LABEL_80;
          }
          break;
        case 8:
          PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                        (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                        (const unsigned __int16 *)a3,
                        v23);
          if ( PVStatics < 0 )
          {
            v10 = 150LL;
            goto LABEL_80;
          }
          break;
        default:
          PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                        *((SystemSettings::DataModel **)this + 30),
                        (const unsigned __int16 *)a3,
                        v23);
          if ( PVStatics < 0 )
          {
            v10 = 154LL;
            goto LABEL_80;
          }
          break;
      }
      return 0LL;
    }
    v25 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v25, -1, L"ProviderGlyph", -1, 0) == 2 )
    {
      PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 33), a3);
      if ( PVStatics < 0 )
      {
        v10 = 159LL;
        goto LABEL_80;
      }
      return 0LL;
    }
    v26 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v26, -1, L"ProviderNarratorString", -1, 0) != 2 )
    {
      PVStatics = -2147024809;
      v10 = 197LL;
      goto LABEL_80;
    }
    v28 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *((SystemSettings::DataModel **)this + 27),
                           (unsigned __int16 **)pv,
                           v27);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v31 = 168LL;
LABEL_66:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)ResourceStringById);
      goto LABEL_67;
    }
    v32 = *((_DWORD *)this + 78);
    switch ( v32 )
    {
      case 2:
        v41 = -1LL;
        v42 = -1LL;
        v33 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                &v40,
                v30);
        PVStatics = v33;
        if ( v33 < 0 )
        {
          v34 = 172LL;
LABEL_57:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v34,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
            (const char *)(unsigned int)v33);
          v28 = v40;
LABEL_67:
          v36 = pv[0];
          goto LABEL_70;
        }
        break;
      case 4:
        v41 = -1LL;
        v42 = -1LL;
        v33 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                &v40,
                v30);
        PVStatics = v33;
        if ( v33 < 0 )
        {
          v34 = 176LL;
          goto LABEL_57;
        }
        break;
      case 8:
        v41 = -1LL;
        v42 = -1LL;
        v33 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                &v40,
                v30);
        PVStatics = v33;
        if ( v33 < 0 )
        {
          v34 = 180LL;
          goto LABEL_57;
        }
        break;
      default:
        goto LABEL_68;
    }
    v33 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            (__int64 *)pv,
            (char *)L" ",
            1uLL);
    PVStatics = v33;
    if ( v33 < 0 )
    {
      v34 = 189LL;
      goto LABEL_57;
    }
    v35 = v41;
    v28 = v40;
    if ( v41 == -1 )
    {
      if ( v40 )
      {
        v35 = -1LL;
        do
          ++v35;
        while ( v40[v35] );
      }
      else
      {
        v35 = 0LL;
      }
    }
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           (__int64 *)pv,
                           (char *)v40,
                           v35);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v31 = 190LL;
      goto LABEL_66;
    }
LABEL_68:
    v37 = a3;
    v36 = pv[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], v37);
    PVStatics = String;
    if ( String >= 0 )
    {
      if ( v36 )
        CoTaskMemFree(v36);
      if ( v28 )
        CoTaskMemFree(v28);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)String);
LABEL_70:
    if ( v36 )
      CoTaskMemFree(v36);
    if ( v28 )
      CoTaskMemFree(v28);
    return (unsigned int)PVStatics;
  }
  v7 = *((_DWORD *)this + 78) == 2;
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (LOBYTE(v8) = v7,
        PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v8,
                      a3),
        PVStatics < 0) )
  {
    *a3 = 0LL;
  }
  if ( PVStatics >= 0 )
    return 0LL;
  v10 = 120LL;
LABEL_80:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
    (const char *)(unsigned int)PVStatics);
  return (unsigned int)PVStatics;
}
