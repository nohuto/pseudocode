/*
 * XREFs of ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005C9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F914 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059C24 (-GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV-$basic_string@.c)
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z @ 0x180059F38 (-IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180059F58 (-IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV-$basic_stri.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AFABC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800AFB78 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B00D0 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DAFE0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800F1384 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::GetProperty(
        SystemSettings::Speech::VoicePackageSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 v7; // rbx
  int v8; // eax
  int UInt32; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // r8
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int64 VoicePackageDownloadSize; // rax
  unsigned int v17; // ebx
  const unsigned __int16 *v18; // rax
  int v19; // eax
  LPVOID v20; // rdi
  unsigned __int16 **StringRawBuffer; // rbx
  const unsigned __int16 *v22; // rax
  int v23; // eax
  __int64 v24; // rdx
  const unsigned __int16 *v25; // r8
  __int64 v26; // rbx
  __int64 v27; // rcx
  const unsigned __int16 *v28; // r8
  unsigned __int64 v29; // rax
  unsigned int v30; // ebx
  const unsigned __int16 *v31; // rdx
  int v32; // eax
  __int64 v33; // rdx
  const unsigned __int16 *v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  const unsigned __int16 *v37; // r8
  unsigned __int8 IsVoicePackageInTransientState; // al
  __int64 v39; // rcx
  const unsigned __int16 *v40; // r8
  bool IsPackageInState; // al
  __int64 v42; // rcx
  const unsigned __int16 *v43; // r8
  struct IInspectable **v44; // r8
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  __int64 v47; // rcx
  const unsigned __int16 *v48; // r8
  bool v49; // al
  __int64 v50; // rcx
  unsigned __int8 v51; // al
  LPVOID v52[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+38h] BYREF

  v52[1] = (LPVOID)-2LL;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180296748, (const unsigned __int16 *)a3) )
  {
    string = 0LL;
    v7 = *((_QWORD *)this + 31);
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 56LL))(v7, &string);
    UInt32 = v8;
    if ( v8 < 0 )
    {
      v10 = 66LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v8,
        (int)v52[0]);
LABEL_7:
      WindowsDeleteString(string);
      return (unsigned int)UInt32;
    }
    v8 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    UInt32 = v8;
    if ( v8 < 0 )
    {
      v10 = 67LL;
      goto LABEL_6;
    }
    goto LABEL_34;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180296E60, v6) )
  {
    string = 0LL;
    v13 = *((_QWORD *)this + 31);
    WindowsDeleteString(0LL);
    string = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 56LL))(v13, &string);
    UInt32 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v14,
        (int)v52[0]);
      goto LABEL_7;
    }
    VoicePackageDownloadSize = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(
                                 v15,
                                 (const unsigned __int8 *)this + 256);
    v17 = (VoicePackageDownloadSize >> 20) + ((VoicePackageDownloadSize & 0xFFFFF) != 0);
    v52[0] = 0LL;
    v18 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)v52);
    v19 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
            (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_PackageSize",
            v18,
            (unsigned __int16 **)v17);
    UInt32 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v19,
        (int)v52[0]);
LABEL_21:
      if ( v52[0] )
        CoTaskMemFree(v52[0]);
      goto LABEL_7;
    }
    pv = 0LL;
    v20 = v52[0];
    StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(string, 0LL);
    v22 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    v23 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
            (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_LanguageDescription",
            v22,
            StringRawBuffer,
            v20);
    UInt32 = v23;
    if ( v23 < 0 )
    {
      v24 = 81LL;
      goto LABEL_19;
    }
    v23 = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)pv, a3);
    UInt32 = v23;
    if ( v23 < 0 )
    {
      v24 = 83LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v23,
        (int)v52[0]);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_21;
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v52[0] )
      CoTaskMemFree(v52[0]);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802970B0, v12) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802970E0, v25) )
      {
        v29 = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(
                v27,
                (const unsigned __int8 *)this + 256);
        v30 = (v29 >> 20) + ((v29 & 0xFFFFF) != 0);
        string = 0LL;
        v31 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&string);
        v32 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_PackageSize",
                v31,
                (unsigned __int16 **)v30);
        UInt32 = v32;
        if ( v32 >= 0 )
        {
          v32 = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)string, a3);
          UInt32 = v32;
          if ( v32 >= 0 )
          {
            if ( string )
              CoTaskMemFree(string);
            return 0LL;
          }
          v33 = 98LL;
        }
        else
        {
          v33 = 97LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v33,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
          (const char *)(unsigned int)v32,
          (int)v52[0]);
        if ( string )
          CoTaskMemFree(string);
        return (unsigned int)UInt32;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297100, v28) )
      {
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 72), a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v35 = 102LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297128, v34) )
      {
        IsVoicePackageInTransientState = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(
                                           v36,
                                           (const unsigned __int8 *)this + 256);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsVoicePackageInTransientState, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v35 = 106LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180296FB8, v37) )
      {
        IsPackageInState = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                             v39,
                             (const unsigned __int8 *)this + 256,
                             5);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsPackageInState, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v35 = 110LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180296FD0, v40) )
      {
        if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v42, (const unsigned __int8 *)this + 256, 5) )
        {
          UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                     (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_RemoveText",
                     a3,
                     v44);
          if ( UInt32 >= 0 )
            return 0LL;
          v35 = 116LL;
        }
        else
        {
          UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                     (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_RetryText",
                     a3,
                     v44);
          if ( UInt32 >= 0 )
            return 0LL;
          v35 = 120LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297150, v43) )
      {
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 292) != 0, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v35 = 125LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180285128, v45) )
      {
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v35 = 129LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028C4F8, v46) )
      {
        v49 = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(
                v47,
                (const unsigned __int8 *)this + 256);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(!v49, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v35 = 133LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180297168, v48) )
      {
        v51 = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v50, (const unsigned __int8 *)this + 256, 2);
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v51, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v35 = 137LL;
      }
      else
      {
        UInt32 = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v35 = 141LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)UInt32,
        (int)v52[0]);
      return (unsigned int)UInt32;
    }
    string = 0LL;
    v26 = *((_QWORD *)this + 31);
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 64LL))(v26, &string);
    UInt32 = v8;
    if ( v8 < 0 )
    {
      v10 = 88LL;
      goto LABEL_6;
    }
    v8 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    UInt32 = v8;
    if ( v8 < 0 )
    {
      v10 = 89LL;
      goto LABEL_6;
    }
  }
LABEL_34:
  WindowsDeleteString(string);
  return 0LL;
}
