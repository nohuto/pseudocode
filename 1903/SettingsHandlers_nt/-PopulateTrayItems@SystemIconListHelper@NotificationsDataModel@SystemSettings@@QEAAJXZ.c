/*
 * XREFs of ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x18011EAFC
 * Callers:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x18011E3E4 (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180031B70 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?IsMeetNowDisabledByPolicy@@YA_NXZ @ 0x180049374 (-IsMeetNowDisabledByPolicy@@YA_NXZ.c)
 *     ?IsMeetNowDisabledForDevice@@YA_NXZ @ 0x1800493B8 (-IsMeetNowDisabledForDevice@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_MeetNow@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800498A0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_MeetNow@@@wil@@SA_NW4ReportingKind@2@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DB70C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x18011D7A0 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 *     ?Add@?$CTSimpleArray@V?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEA_K@Z @ 0x18011E0D0 (-Add@-$CTSimpleArray@V-$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsof.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18011F32C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CAX_NW4Rep.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  int PolicyInt; // eax
  HRESULT v3; // eax
  LSTATUS DWORD; // eax
  const CHAR *v5; // rdx
  BOOL v6; // eax
  const CHAR *v7; // rdx
  BOOL v8; // eax
  const CHAR *v9; // rdx
  BOOL v10; // eax
  const CHAR *v11; // rdx
  BOOL v12; // eax
  _QWORD *v13; // rdi
  void *v14; // r8
  int v15; // eax
  void *v16; // r8
  unsigned int v17; // ebx
  __int64 v18; // rdx
  void *v19; // r8
  void *v20; // r8
  void *v21; // r8
  void *v22; // r8
  void *v23; // r8
  void *v24; // r8
  void *v25; // r8
  void *v26; // r8
  void *v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  void *v30; // r8
  int v31; // eax
  unsigned int v33; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-45h] BYREF
  __int64 v35; // [rsp+38h] [rbp-41h] BYREF
  __int64 v36; // [rsp+40h] [rbp-39h] BYREF
  __int64 v37; // [rsp+48h] [rbp-31h] BYREF
  __int64 v38; // [rsp+50h] [rbp-29h] BYREF
  __int64 v39; // [rsp+58h] [rbp-21h] BYREF
  __int64 v40; // [rsp+60h] [rbp-19h] BYREF
  __int64 v41; // [rsp+68h] [rbp-11h] BYREF
  __int64 v42; // [rsp+70h] [rbp-9h] BYREF
  __int64 v43; // [rsp+78h] [rbp-1h] BYREF
  __int64 v44; // [rsp+80h] [rbp+7h] BYREF
  __int64 v45; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v46; // [rsp+90h] [rbp+17h] BYREF
  __int64 v47[7]; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  char v49; // [rsp+E0h] [rbp+67h] BYREF
  int v50; // [rsp+E8h] [rbp+6Fh] BYREF
  DWORD pdwValue; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v52; // [rsp+F8h] [rbp+7Fh] BYREF

  v47[1] = -2LL;
  v50 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v50);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      269LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)PolicyInt);
  pdwValue = 1;
  v3 = SLGetWindowsInformationDWORD(L"WindowsInkWorkspace-Enabled", &pdwValue);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      273LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v3);
  v52 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsUpdate",
            (const WCHAR *)L"UpdateDesiredVisibility",
            &v52);
  if ( DWORD < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      280LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)DWORD);
  v49 = SHRestricted(REST_HIDECLOCK) != 0;
  v33 = 2;
  v34 = 403;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    v47,
    &v34,
    &v33,
    &v49,
    &stru_180292FD0);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = SHWindowsPolicy(&POLID_HideSCAVolume, v5), v49 = 0, v6) )
    v49 = 1;
  v34 = 3;
  v33 = 404;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v46,
    &v33,
    &v34,
    &v49,
    (struct _GUID *)&SCAID_Volume);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v8 = SHWindowsPolicy(POLID_HideSCANetwork, v7), v49 = 0, v8) )
    v49 = 1;
  v34 = 4;
  v33 = 405;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v45,
    &v33,
    &v34,
    &v49,
    (struct _GUID *)&SCAID_Network);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v10 = SHWindowsPolicy(&POLID_HideSCAPower, v9), v49 = 0, v10) )
    v49 = 1;
  v34 = 5;
  v33 = 406;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v44,
    &v33,
    &v34,
    &v49,
    (struct _GUID *)&SCAID_Power);
  v49 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v34 = 7;
  v33 = 417;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v43,
    &v33,
    &v34,
    &v49,
    &stru_180292FE0);
  v49 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v34 = 11;
  v33 = 420;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v42,
    &v33,
    &v34,
    &v49,
    &stru_180293020);
  v49 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v34 = 13;
  v33 = 422;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v41,
    &v33,
    &v34,
    &v49,
    &stru_180293010);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || !v50 || (v49 = 0, !pdwValue) )
    v49 = 1;
  v34 = 12;
  v33 = 421;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v40,
    &v33,
    &v34,
    &v49,
    &stru_180293000);
  v49 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v34 = 10;
  v33 = 419;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v39,
    &v33,
    &v34,
    &v49,
    &SCAID_Geolocation);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY)
    || (v12 = SHWindowsPolicy(POLID_DisableNotificationCenter, v11), v49 = 0, v12) )
  {
    v49 = 1;
  }
  v34 = 8;
  v33 = 418;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v38,
    &v33,
    &v34,
    &v49,
    &stru_180292FF0);
  v49 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v34 = 14;
  v33 = 423;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v37,
    &v33,
    &v34,
    &v49,
    (struct _GUID *)&SCAID_WindowsUpdate);
  v49 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v34 = 15;
  v33 = 424;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v36,
    &v33,
    &v34,
    &v49,
    (struct _GUID *)&SCAID_Microphone);
  v13 = (_QWORD *)((char *)this + 168);
  v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
          v13,
          v47,
          v14);
  v17 = v15;
  if ( v15 >= 0 )
  {
    v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
            v13,
            &v46,
            v16);
    v17 = v15;
    if ( v15 >= 0 )
    {
      v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
              v13,
              &v45,
              v19);
      v17 = v15;
      if ( v15 >= 0 )
      {
        v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
                v13,
                &v44,
                v20);
        v17 = v15;
        if ( v15 >= 0 )
        {
          v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
                  v13,
                  &v43,
                  v21);
          v17 = v15;
          if ( v15 >= 0 )
          {
            v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
                    v13,
                    &v39,
                    v22);
            v17 = v15;
            if ( v15 >= 0 )
            {
              v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
                      v13,
                      &v38,
                      v23);
              v17 = v15;
              if ( v15 >= 0 )
              {
                v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
                        v13,
                        &v42,
                        v24);
                v17 = v15;
                if ( v15 >= 0 )
                {
                  v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
                          v13,
                          &v40,
                          v25);
                  v17 = v15;
                  if ( v15 >= 0 )
                  {
                    wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::ReportUsageToService();
                    v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
                            v13,
                            &v41,
                            v26);
                    v17 = v15;
                    if ( v15 >= 0 )
                    {
                      if ( v52
                        && (v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
                                    v13,
                                    &v37,
                                    v27),
                            v17 = v15,
                            v15 < 0) )
                      {
                        v18 = 372LL;
                      }
                      else
                      {
                        v15 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
                                v13,
                                &v36,
                                v27);
                        v17 = v15;
                        if ( v15 >= 0 )
                        {
                          if ( wil::Feature<__WilFeatureTraits_Feature_MeetNow>::__private_IsEnabled(v28)
                            && !IsMeetNowDisabledForDevice(v29) )
                          {
                            v49 = IsMeetNowDisabledByPolicy();
                            v34 = 16;
                            v33 = 432;
                            Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
                              &v35,
                              &v33,
                              &v34,
                              &v49,
                              (struct _GUID *)&SCAID_MeetNow);
                            v31 = CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::TrayScaInfo>>>::Add(
                                    v13,
                                    &v35,
                                    v30);
                            v17 = v31;
                            if ( v31 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                387LL,
                                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
                                (const char *)(unsigned int)v31);
                              Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v35);
                              goto LABEL_55;
                            }
                            Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v35);
                          }
                          v17 = 0;
                          goto LABEL_55;
                        }
                        v18 = 374LL;
                      }
                    }
                    else
                    {
                      v18 = 368LL;
                    }
                  }
                  else
                  {
                    v18 = 365LL;
                  }
                }
                else
                {
                  v18 = 364LL;
                }
              }
              else
              {
                v18 = 362LL;
              }
            }
            else
            {
              v18 = 360LL;
            }
          }
          else
          {
            v18 = 359LL;
          }
        }
        else
        {
          v18 = 358LL;
        }
      }
      else
      {
        v18 = 357LL;
      }
    }
    else
    {
      v18 = 356LL;
    }
  }
  else
  {
    v18 = 355LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
    (const char *)(unsigned int)v15);
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v39);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v41);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v43);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v46);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(v47);
  return v17;
}
