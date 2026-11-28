/*
 * XREFs of ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x1801A77B4
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A6D90 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001EF64 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DA688 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800F09B4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A57FC (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     ?GetLocalTimeString@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJU_SYSTEMTIME@@PEAPEAG@Z @ 0x1801A7D08 (-GetLocalTimeString@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJU_S.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::FindFeatureToAdd(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this,
        struct ICbsSession *a2)
{
  int LocalTimeString; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *v8; // rcx
  void *v9; // rdi
  signed int LastError; // eax
  STRSAFE_LPWSTR v12; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 **v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v16[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h] BYREF
  FILETIME FileTime; // [rsp+70h] [rbp-98h] BYREF
  wchar_t *String; // [rsp+78h] [rbp-90h] BYREF
  _FILETIME LocalFileTime; // [rsp+80h] [rbp-88h] BYREF
  __int64 v22; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v23[8]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v24[12]; // [rsp+98h] [rbp-70h] BYREF
  int v25; // [rsp+A4h] [rbp-64h]
  __int64 v26; // [rsp+A8h] [rbp-60h]
  __int64 v27; // [rsp+B8h] [rbp-50h]
  struct _SYSTEMTIME v28; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v29[8]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-28h]
  __int64 v31; // [rsp+E8h] [rbp-20h]
  STRSAFE_LPWSTR v32; // [rsp+F0h] [rbp-18h]
  __int64 v33; // [rsp+100h] [rbp-8h]
  FILETIME v34; // [rsp+130h] [rbp+28h]
  _SYSTEMTIME SystemTime; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v27 = -2LL;
  v14 = 0LL;
  v17 = 0LL;
  memset_0(v29, 0, 0x60uLL);
  v13 = 0LL;
  memset_0(v24, 0, 0x20uLL);
  v18 = 0LL;
  v22 = 0LL;
  String = 0LL;
  pv = 0LL;
  *(_QWORD *)v16 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  LocalTimeString = (**(__int64 (__fastcall ***)(struct ICbsSession *, GUID *, __int64 *))a2)(
                      a2,
                      &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
                      &v14);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1512LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
      (const char *)(unsigned int)LocalTimeString);
    goto LABEL_55;
  }
  v7 = v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  LocalTimeString = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 176LL))(v7, 0LL, &v17);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1513LL;
    goto LABEL_49;
  }
  LocalTimeString = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 88LL))(v14, &v22);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1514LL;
    goto LABEL_49;
  }
  (*(void (__fastcall **)(__int64, char *, _BYTE *, __int64 *, unsigned __int16 ***))(*(_QWORD *)v14 + 72LL))(
    v14,
    (char *)&v18 + 4,
    v23,
    &v18,
    &v13);
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, char *))(*(_QWORD *)v17 + 24LL))(
           v17,
           1LL,
           v24,
           (char *)&v13 + 4)
      || !HIDWORD(v13) )
    {
      v5 = 0;
      goto LABEL_55;
    }
    (*(void (__fastcall **)(__int64, __int64, wchar_t **))(*(_QWORD *)v14 + 96LL))(v14, 15LL, &String);
    FileTime = 0LL;
    *(_QWORD *)&SystemTime.wYear = 0LL;
    *(_QWORD *)&SystemTime.wHour = 0LL;
    LocalFileTime = 0LL;
    FileTime = (FILETIME)_wtoi64(String);
    if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) || !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
      break;
    v28 = SystemTime;
    LocalTimeString = SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::GetLocalTimeString(
                        v8,
                        &v28,
                        (unsigned __int16 **)&pv);
    v5 = LocalTimeString;
    if ( LocalTimeString < 0 )
    {
      v6 = 1540LL;
      goto LABEL_49;
    }
    v9 = pv;
    if ( (_DWORD)v13 )
    {
      if ( v25 == 7 )
      {
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_FailedInstall",
                            (STRSAFE_LPWSTR *)v16,
                            (unsigned __int16 **)pv);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1563LL;
          goto LABEL_49;
        }
      }
      else
      {
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_FailedUninstall",
                            (STRSAFE_LPWSTR *)v16,
                            (unsigned __int16 **)pv);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1569LL;
          goto LABEL_49;
        }
      }
      switch ( (_DWORD)v13 )
      {
        case 0x800F081F:
          LocalTimeString = SystemSettings::DataModel::GetResourceStringById(
                              (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_SOURCE_MISSING",
                              &v12,
                              (unsigned __int16 **)0x800F081FLL);
          v5 = LocalTimeString;
          if ( LocalTimeString < 0 )
          {
            v6 = 1575LL;
            goto LABEL_49;
          }
          break;
        case 0x80070070:
          LocalTimeString = SystemSettings::DataModel::GetResourceStringById(
                              (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_ERROR_DISK_FULL",
                              &v12,
                              (unsigned __int16 **)0x80070070LL);
          v5 = LocalTimeString;
          if ( LocalTimeString < 0 )
          {
            v6 = 1580LL;
            goto LABEL_49;
          }
          break;
        case 0x800F0954:
          LocalTimeString = SystemSettings::DataModel::GetResourceStringById(
                              (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_INVA"
                                                            "LID_WINDOWS_UPDATE_COUNT_WSUS",
                              &v12,
                              (unsigned __int16 **)0x800F0954LL);
          v5 = LocalTimeString;
          if ( LocalTimeString < 0 )
          {
            v6 = 1585LL;
            goto LABEL_49;
          }
          break;
        case 0x800F0950:
          LocalTimeString = SystemSettings::DataModel::GetResourceStringById(
                              (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_INVA"
                                                            "LID_WINDOWS_UPDATE_COUNT",
                              &v12,
                              (unsigned __int16 **)0x800F0950LL);
          v5 = LocalTimeString;
          if ( LocalTimeString < 0 )
          {
            v6 = 1590LL;
            goto LABEL_49;
          }
          break;
        case 0x800F0908:
          LocalTimeString = SystemSettings::DataModel::GetResourceStringById(
                              (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_METERED_NETWORK",
                              &v12,
                              (unsigned __int16 **)0x800F0908LL);
          v5 = LocalTimeString;
          if ( LocalTimeString < 0 )
          {
            v6 = 1595LL;
            goto LABEL_49;
          }
          break;
        case 0x800F0906:
          LocalTimeString = SystemSettings::DataModel::GetResourceStringById(
                              (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_DOWNLOAD_FAILURE",
                              &v12,
                              (unsigned __int16 **)0x800F0906LL);
          v5 = LocalTimeString;
          if ( LocalTimeString < 0 )
          {
            v6 = 1600LL;
            goto LABEL_49;
          }
          break;
        case 0x80240021:
          LocalTimeString = SystemSettings::DataModel::GetResourceStringById(
                              (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_WU_E_TIME_OUT",
                              &v12,
                              (unsigned __int16 **)0x80240021LL);
          v5 = LocalTimeString;
          if ( LocalTimeString < 0 )
          {
            v6 = 1605LL;
            goto LABEL_49;
          }
          break;
        default:
          LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                              (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_ErrorCode",
                              &v12,
                              (unsigned __int16 **)(unsigned int)v13);
          v5 = LocalTimeString;
          if ( LocalTimeString < 0 )
          {
            v6 = 1611LL;
            goto LABEL_49;
          }
          break;
      }
    }
    else if ( v25 == 7 )
    {
      LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                          (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_SucceededInstall",
                          (STRSAFE_LPWSTR *)v16,
                          (unsigned __int16 **)pv);
      v5 = LocalTimeString;
      if ( LocalTimeString < 0 )
      {
        v6 = 1548LL;
        goto LABEL_49;
      }
    }
    else
    {
      LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                          (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_SucceededUninstall",
                          (STRSAFE_LPWSTR *)v16,
                          (unsigned __int16 **)pv);
      v5 = LocalTimeString;
      if ( LocalTimeString < 0 )
      {
        v6 = 1554LL;
        goto LABEL_49;
      }
    }
    if ( v9 )
      CoTaskMemFree(v9);
    v31 = *(_QWORD *)v16;
    v30 = v26;
    v33 = v22;
    v32 = v12;
    v34 = FileTime;
    SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::AddOptionalFeatureToCollection(
      this,
      (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)v29);
  }
  LastError = GetLastError();
  v5 = LastError;
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
LABEL_55:
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v17);
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v14);
  return v5;
}
