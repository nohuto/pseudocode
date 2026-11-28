/*
 * XREFs of ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x180171ACC
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180171910 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062708 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18008D0D8 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x180172060 (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::FindFeatureToAdd(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this,
        struct ICbsSession *a2)
{
  unsigned __int16 *v4; // rdi
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int LocaleInfo; // eax
  signed int LastError; // eax
  unsigned __int64 v10; // r9
  signed int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int16 *v15; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 **v16; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v19; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  FILETIME FileTime; // [rsp+78h] [rbp-90h] BYREF
  wchar_t *String; // [rsp+80h] [rbp-88h] BYREF
  _FILETIME LocalFileTime; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *v24; // [rsp+90h] [rbp-78h] BYREF
  __int64 v25; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v26[8]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C8h] [rbp-40h]
  SYSTEMTIME Date; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v31[8]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v33; // [rsp+F8h] [rbp-10h]
  unsigned __int16 *v34; // [rsp+100h] [rbp-8h]
  __int64 v35; // [rsp+110h] [rbp+8h]
  FILETIME v36; // [rsp+140h] [rbp+38h]
  _SYSTEMTIME SystemTime; // [rsp+148h] [rbp+40h] BYREF
  WCHAR LCData[264]; // [rsp+158h] [rbp+50h] BYREF
  IMalloc DateStr[66]; // [rsp+368h] [rbp+260h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A0h] [rbp+498h]

  v29 = -2LL;
  v18 = 0LL;
  v17 = 0LL;
  memset_0(v31, 0, 0x60uLL);
  v16 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v20 = 0LL;
  v25 = 0LL;
  String = 0LL;
  v4 = 0LL;
  v24 = 0LL;
  v19 = 0LL;
  v15 = 0LL;
  ResourceStringById = (**(__int64 (__fastcall ***)(struct ICbsSession *, GUID *, __int64 *))a2)(
                         a2,
                         &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
                         &v18);
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v7 = 1470LL;
    goto LABEL_54;
  }
  ResourceStringById = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 176LL))(v18, 0LL, &v17);
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v7 = 1471LL;
    goto LABEL_54;
  }
  ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 88LL))(v18, &v25);
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v7 = 1472LL;
LABEL_54:
    v10 = (unsigned int)ResourceStringById;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
      (const char *)v10);
    goto LABEL_62;
  }
  (*(void (__fastcall **)(__int64, char *, _BYTE *, __int64 *, unsigned __int16 ***))(*(_QWORD *)v18 + 72LL))(
    v18,
    (char *)&v20 + 4,
    v26,
    &v20,
    &v16);
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int128 *, char *))(*(_QWORD *)v17 + 24LL))(
           v17,
           1LL,
           &v27,
           (char *)&v16 + 4)
      || !HIDWORD(v16) )
    {
      v6 = 0;
      goto LABEL_62;
    }
    (*(void (__fastcall **)(__int64, __int64, wchar_t **))(*(_QWORD *)v18 + 96LL))(v18, 15LL, &String);
    FileTime.dwHighDateTime = 0;
    SystemTime = 0LL;
    LocalFileTime = 0LL;
    FileTime = (FILETIME)_wtoi64(String);
    if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) || !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
      break;
    Date = SystemTime;
    memset_0(LCData, 0, 0x208uLL);
    memset_0(DateStr, 0, 0x208uLL);
    LocaleInfo = GetLocaleInfoEx(0LL, 0x1Fu, LCData, 260);
    v6 = LocaleInfo == 0 ? 0x80004005 : 0;
    if ( LocaleInfo )
    {
      if ( GetDateFormatEx(0LL, 0x40u, &Date, LCData, (LPWSTR)DateStr, 260, 0LL) )
      {
        v6 = CoAllocString(DateStr, &v24);
        v4 = v24;
      }
      else
      {
        LastError = GetLastError();
        v6 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v6 = LastError;
      }
    }
    if ( (v6 & 0x80000000) != 0 )
    {
      v10 = v6;
      v7 = 1498LL;
      goto LABEL_55;
    }
    if ( (_DWORD)v16 )
    {
      if ( HIDWORD(v27) == 7 )
      {
        ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                               (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_FailedInstall",
                               &v19,
                               (unsigned __int16 **)v4);
        v6 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v7 = 1521LL;
          goto LABEL_54;
        }
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                               (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_FailedUninstall",
                               &v19,
                               (unsigned __int16 **)v4);
        v6 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v7 = 1527LL;
          goto LABEL_54;
        }
      }
      switch ( (_DWORD)v16 )
      {
        case 0x800F081F:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_SOURCE_MISSING",
                                 &v15,
                                 (unsigned __int16 **)0x800F081FLL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1533LL;
            goto LABEL_54;
          }
          break;
        case 0x80070070:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_ERROR_DISK_FULL",
                                 &v15,
                                 (unsigned __int16 **)0x80070070LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1538LL;
            goto LABEL_54;
          }
          break;
        case 0x800F0954:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_I"
                                                               "NVALID_WINDOWS_UPDATE_COUNT_WSUS",
                                 &v15,
                                 (unsigned __int16 **)0x800F0954LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1543LL;
            goto LABEL_54;
          }
          break;
        case 0x800F0950:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_I"
                                                               "NVALID_WINDOWS_UPDATE_COUNT",
                                 &v15,
                                 (unsigned __int16 **)0x800F0950LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1548LL;
            goto LABEL_54;
          }
          break;
        case 0x800F0908:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_METERED_NETWORK",
                                 &v15,
                                 (unsigned __int16 **)0x800F0908LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1553LL;
            goto LABEL_54;
          }
          break;
        case 0x800F0906:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_DOWNLOAD_FAILURE",
                                 &v15,
                                 (unsigned __int16 **)0x800F0906LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1558LL;
            goto LABEL_54;
          }
          break;
        case 0x80240021:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_WU_E_TIME_OUT",
                                 &v15,
                                 (unsigned __int16 **)0x80240021LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1563LL;
            goto LABEL_54;
          }
          break;
        default:
          ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_ErrorCode",
                                 &v15,
                                 (unsigned __int16 **)(unsigned int)v16);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1569LL;
            goto LABEL_54;
          }
          break;
      }
    }
    else if ( HIDWORD(v27) == 7 )
    {
      ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                             (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_SucceededInstall",
                             &v19,
                             (unsigned __int16 **)v4);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 1506LL;
        goto LABEL_54;
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                             (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_SucceededUninstall",
                             &v19,
                             (unsigned __int16 **)v4);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 1512LL;
        goto LABEL_54;
      }
    }
    if ( v4 )
      CoTaskMemFree(v4);
    v33 = v19;
    v32 = v28;
    v35 = v25;
    v34 = v15;
    v36 = FileTime;
    SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::AddOptionalFeatureToCollection(
      this,
      (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)v31);
  }
  v11 = GetLastError();
  v6 = (unsigned __int16)v11 | 0x80070000;
  if ( v11 <= 0 )
    v6 = v11;
LABEL_62:
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v6;
}
