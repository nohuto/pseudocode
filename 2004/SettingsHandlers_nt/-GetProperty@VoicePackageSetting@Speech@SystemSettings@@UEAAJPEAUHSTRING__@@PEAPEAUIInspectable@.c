/*
 * XREFs of ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DFE20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800175D0 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FC0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005D178 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18008D578 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2900 (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 *     ?GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2A44 (-GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV-$basic_string@.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::GetProperty(
        SystemSettings::Speech::VoicePackageSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rbx
  int v8; // eax
  int PVStatics; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  HSTRING v12; // rsi
  HSTRING v13; // rcx
  const WCHAR *v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  unsigned __int64 VoicePackageDownloadSize; // rax
  int v20; // eax
  LPVOID v21; // r14
  unsigned __int16 **v22; // r15
  HSTRING v23; // rsi
  DWORD LastError; // ebx
  int v25; // eax
  __int64 v26; // rdx
  HSTRING v27; // rcx
  const WCHAR *v28; // rax
  __int64 v29; // rbx
  int v30; // eax
  HSTRING v31; // rsi
  const WCHAR *v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rdx
  const WCHAR *v37; // rax
  unsigned int v38; // esi
  __int64 v39; // rdx
  const WCHAR *v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  char v43; // bl
  __int64 v44; // rdx
  int v45; // esi
  __int64 v46; // rdx
  const WCHAR *v47; // rax
  __int64 v48; // rcx
  bool v49; // si
  __int64 v50; // rdx
  const WCHAR *v51; // rax
  __int64 v52; // rcx
  struct IInspectable **v53; // r8
  const WCHAR *v54; // rax
  bool v55; // si
  __int64 v56; // rdx
  const WCHAR *v57; // rax
  __int64 v58; // rdx
  const WCHAR *v59; // rax
  __int64 v60; // rcx
  int PackageState; // eax
  char v62; // bl
  __int64 v63; // rdx
  const WCHAR *v64; // rax
  __int64 v65; // rcx
  bool v66; // si
  __int64 v67; // rdx
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v71; // [rsp+88h] [rbp+48h] BYREF

  pv[1] = (LPVOID)-2LL;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Language", -1, 0) == 2 )
  {
    string = 0LL;
    v7 = *((_QWORD *)this + 31);
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 56LL))(v7, &string);
    PVStatics = v8;
    if ( v8 < 0 )
    {
      v10 = (unsigned int)v8;
      v11 = 66LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)v10);
      v13 = string;
LABEL_10:
      WindowsDeleteString(v13);
      return (unsigned int)PVStatics;
    }
    v12 = string;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v12,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v10 = (unsigned int)PVStatics;
      v11 = 67LL;
      goto LABEL_9;
    }
    goto LABEL_42;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"LanguageDescription", -1, 0) == 2 )
  {
    v71 = 0LL;
    v16 = *((_QWORD *)this + 31);
    WindowsDeleteString(0LL);
    v71 = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 56LL))(v16, &v71);
    PVStatics = v17;
    if ( v17 >= 0 )
    {
      VoicePackageDownloadSize = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(
                                   v18,
                                   (__int64)this + 256);
      pv[0] = 0LL;
      v20 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
              (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_PackageSize",
              (unsigned __int16 **)pv,
              (unsigned __int16 **)((unsigned int)(VoicePackageDownloadSize >> 20)
                                  + ((VoicePackageDownloadSize & 0xFFFFF) != 0)));
      PVStatics = v20;
      if ( v20 >= 0 )
      {
        string = 0LL;
        v21 = pv[0];
        v22 = (unsigned __int16 **)WindowsGetStringRawBuffer(v71, 0LL);
        v23 = string;
        if ( string )
        {
          LastError = GetLastError();
          CoTaskMemFree(v23);
          SetLastError(LastError);
        }
        string = 0LL;
        v25 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_LanguageDescription",
                (unsigned __int16 **)&string,
                v22,
                v21);
        PVStatics = v25;
        if ( v25 >= 0 )
        {
          v25 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)string, a3);
          PVStatics = v25;
          if ( v25 >= 0 )
          {
            if ( string )
              CoTaskMemFree(string);
            if ( pv[0] )
              CoTaskMemFree(pv[0]);
            v27 = v71;
            goto LABEL_43;
          }
          v26 = 83LL;
        }
        else
        {
          v26 = 81LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
          (const char *)(unsigned int)v25);
        if ( string )
          CoTaskMemFree(string);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
          (const char *)(unsigned int)v20);
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v17);
    }
    v13 = v71;
    goto LABEL_10;
  }
  v28 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v28, -1, L"LanguageNativeString", -1, 0) == 2 )
  {
    string = 0LL;
    v29 = *((_QWORD *)this + 31);
    WindowsDeleteString(0LL);
    string = 0LL;
    v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 64LL))(v29, &string);
    PVStatics = v30;
    if ( v30 < 0 )
    {
      v10 = (unsigned int)v30;
      v11 = 88LL;
      goto LABEL_9;
    }
    v31 = string;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v31,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v10 = (unsigned int)PVStatics;
      v11 = 89LL;
      goto LABEL_9;
    }
LABEL_42:
    v27 = string;
LABEL_43:
    WindowsDeleteString(v27);
    return 0LL;
  }
  v32 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v32, -1, L"DownloadSize", -1, 0) == 2 )
  {
    v34 = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(v33, (__int64)this + 256);
    string = 0LL;
    v35 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
            (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_PackageSize",
            (unsigned __int16 **)&string,
            (unsigned __int16 **)((unsigned int)(v34 >> 20) + ((v34 & 0xFFFFF) != 0)));
    PVStatics = v35;
    if ( v35 >= 0 )
    {
      v35 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)string, a3);
      PVStatics = v35;
      if ( v35 >= 0 )
      {
        if ( string )
          CoTaskMemFree(string);
        return 0LL;
      }
      v36 = 98LL;
    }
    else
    {
      v36 = 97LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v35);
    if ( string )
      CoTaskMemFree(string);
    return (unsigned int)PVStatics;
  }
  v37 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v37, -1, L"ActivityProgress", -1, 0) == 2 )
  {
    v38 = *((_DWORD *)this + 72);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v38,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
      return 0LL;
    v39 = 102LL;
    goto LABEL_60;
  }
  v40 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v40, -1, L"IsProgressEnabled", -1, 0) != 2 )
  {
    v47 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v47, -1, L"AllowRemove", -1, 0) == 2 )
    {
      v49 = (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v48, (__int64)this + 256) == 5;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v50) = v49,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v50,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics >= 0 )
        return 0LL;
      v39 = 110LL;
      goto LABEL_60;
    }
    v51 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v51, -1, L"RemoveText", -1, 0) == 2 )
    {
      if ( (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v52, (__int64)this + 256) == 5 )
      {
        PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                      (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_RemoveText",
                      (const unsigned __int16 *)a3,
                      v53);
        if ( PVStatics >= 0 )
          return 0LL;
        v39 = 116LL;
      }
      else
      {
        PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                      (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_RetryText",
                      (const unsigned __int16 *)a3,
                      v53);
        if ( PVStatics >= 0 )
          return 0LL;
        v39 = 120LL;
      }
    }
    else
    {
      v54 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v54, -1, L"IsSelected", -1, 0) == 2 )
      {
        v55 = *((_BYTE *)this + 292) != 0;
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v56) = v55,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v56,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v39 = 125LL;
        goto LABEL_60;
      }
      v57 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v57, -1, L"IsEnabled", -1, 0) == 2 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v58) = 1,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v58,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v39 = 129LL;
        goto LABEL_60;
      }
      v59 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v59, -1, L"IsApplicable", -1, 0) == 2 )
      {
        PackageState = SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v60, (__int64)this + 256);
        if ( ((PackageState - 1) & 0xFFFFFFFC) != 0 || (v62 = 0, PackageState == 2) )
          v62 = 1;
        v45 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( v45 < 0
          || (LOBYTE(v63) = v62,
              v45 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v63,
                      a3),
              v45 < 0) )
        {
          *a3 = 0LL;
        }
        if ( v45 >= 0 )
          return 0LL;
        v46 = 133LL;
        goto LABEL_70;
      }
      v64 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v64, -1, L"IsDownloadFailed", -1, 0) == 2 )
      {
        v66 = (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v65, (__int64)this + 256) == 2;
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v67) = v66,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v67,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v39 = 137LL;
      }
      else
      {
        PVStatics = SystemSettings::DataModel::CSettingBase::GetValue(this, a2, a3);
        if ( PVStatics >= 0 )
          return 0LL;
        v39 = 141LL;
      }
    }
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v39,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)PVStatics);
    return (unsigned int)PVStatics;
  }
  v42 = SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v41, (__int64)this + 256);
  if ( ((v42 - 1) & 0xFFFFFFFC) != 0 || (v43 = 1, v42 == 2) )
    v43 = 0;
  v45 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( v45 < 0
    || (LOBYTE(v44) = v43,
        v45 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                v44,
                a3),
        v45 < 0) )
  {
    *a3 = 0LL;
  }
  if ( v45 >= 0 )
    return 0LL;
  v46 = 106LL;
LABEL_70:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v46,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
    (const char *)(unsigned int)v45);
  return (unsigned int)v45;
}
