/*
 * XREFs of ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BD048
 * Callers:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800BD964 (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?Add@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIAppListItem@@@WRL@Microsoft@@PEA_K@Z @ 0x1800B9CBC (-Add@-$CTSimpleArray@V-$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-.c)
 *     ?IsMeetNowDisabledForDevice@@YA_NXZ @ 0x1800BC148 (-IsMeetNowDisabledForDevice@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800BE748 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MeetNow@@@details@wil@@QEAA_NW4Re.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchPadController@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800BEB2C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchPadController@@@det.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800BEDB8 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  char v2; // si
  int PolicyInt; // eax
  HRESULT v4; // eax
  LSTATUS ValueW; // eax
  unsigned __int64 v6; // r9
  const CHAR *v7; // rdx
  bool v8; // zf
  char v9; // al
  const CHAR *v10; // rdx
  char v11; // al
  const CHAR *v12; // rdx
  char v13; // al
  char v14; // al
  const CHAR *v15; // rdx
  char v16; // al
  char *v17; // rdi
  void *v18; // r8
  int v19; // eax
  void *v20; // r8
  unsigned int v21; // ebx
  __int64 v22; // rdx
  void *v23; // r8
  void *v24; // r8
  void *v25; // r8
  void *v26; // r8
  void *v27; // r8
  void *v28; // r8
  void *v29; // r8
  unsigned int v30; // r8d
  void *v31; // r8
  void *v32; // r8
  const CHAR *v33; // rdx
  void *v34; // r8
  int v35; // eax
  bool v37; // [rsp+40h] [rbp-C0h] BYREF
  bool v38; // [rsp+41h] [rbp-BFh] BYREF
  bool v39; // [rsp+42h] [rbp-BEh] BYREF
  char v40; // [rsp+43h] [rbp-BDh] BYREF
  bool v41; // [rsp+44h] [rbp-BCh] BYREF
  char v42; // [rsp+45h] [rbp-BBh] BYREF
  bool v43; // [rsp+46h] [rbp-BAh] BYREF
  bool v44; // [rsp+47h] [rbp-B9h] BYREF
  char v45; // [rsp+48h] [rbp-B8h] BYREF
  int v46; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD pdwValue; // [rsp+50h] [rbp-B0h] BYREF
  int pvData; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  int v50; // [rsp+5Ch] [rbp-A4h] BYREF
  int v51; // [rsp+60h] [rbp-A0h] BYREF
  int v52; // [rsp+64h] [rbp-9Ch] BYREF
  int v53; // [rsp+68h] [rbp-98h] BYREF
  int v54; // [rsp+6Ch] [rbp-94h] BYREF
  int v55; // [rsp+70h] [rbp-90h] BYREF
  int v56; // [rsp+74h] [rbp-8Ch] BYREF
  int v57; // [rsp+78h] [rbp-88h] BYREF
  int v58; // [rsp+7Ch] [rbp-84h] BYREF
  int v59; // [rsp+80h] [rbp-80h] BYREF
  int v60; // [rsp+84h] [rbp-7Ch] BYREF
  int v61; // [rsp+88h] [rbp-78h] BYREF
  int v62; // [rsp+8Ch] [rbp-74h] BYREF
  int v63; // [rsp+90h] [rbp-70h] BYREF
  int v64; // [rsp+94h] [rbp-6Ch] BYREF
  int v65; // [rsp+98h] [rbp-68h] BYREF
  int v66; // [rsp+9Ch] [rbp-64h] BYREF
  int v67; // [rsp+A0h] [rbp-60h] BYREF
  int v68; // [rsp+A4h] [rbp-5Ch] BYREF
  int v69; // [rsp+A8h] [rbp-58h] BYREF
  int v70; // [rsp+ACh] [rbp-54h] BYREF
  int v71; // [rsp+B0h] [rbp-50h] BYREF
  int v72; // [rsp+B4h] [rbp-4Ch] BYREF
  int v73; // [rsp+B8h] [rbp-48h] BYREF
  int v74; // [rsp+BCh] [rbp-44h] BYREF
  int v75; // [rsp+C0h] [rbp-40h] BYREF
  int v76; // [rsp+C4h] [rbp-3Ch] BYREF
  __int16 v77; // [rsp+C8h] [rbp-38h]
  __int64 v78; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v79; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v80; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v81; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v82; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v83; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v84; // [rsp+100h] [rbp+0h] BYREF
  __int64 v85; // [rsp+108h] [rbp+8h] BYREF
  __int64 v86; // [rsp+110h] [rbp+10h] BYREF
  __int64 v87; // [rsp+118h] [rbp+18h] BYREF
  __int64 v88; // [rsp+120h] [rbp+20h] BYREF
  __int64 v89; // [rsp+128h] [rbp+28h] BYREF
  __int64 v90[2]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v91[64]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  __int64 v93; // [rsp+190h] [rbp+90h] BYREF
  char v94; // [rsp+198h] [rbp+98h] BYREF
  char v95; // [rsp+1A0h] [rbp+A0h] BYREF
  char v96; // [rsp+1A8h] [rbp+A8h] BYREF

  v90[1] = -2LL;
  v2 = 1;
  v46 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v46);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)PolicyInt);
  pdwValue = 1;
  v4 = SLGetWindowsInformationDWORD(L"WindowsInkWorkspace-Enabled", &pdwValue);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x111,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v4);
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsUpdate",
             L"UpdateDesiredVisibility",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v6 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v6 = (unsigned int)ValueW;
  if ( (v6 & 0x80000000) != 0LL )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x118,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)v6);
  LOBYTE(v93) = SHRestricted(REST_HIDECLOCK) != 0;
  v50 = 2;
  v51 = 403;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)v90,
    (unsigned int)&v51,
    (unsigned int)&v50,
    (unsigned int)&v93,
    (__int64)&unk_1802C5E30);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v8 = !SHWindowsPolicy(&POLID_HideSCAVolume, v7), v9 = 0, !v8) )
    v9 = 1;
  v94 = v9;
  v52 = 3;
  v53 = 404;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v89,
    (unsigned int)&v53,
    (unsigned int)&v52,
    (unsigned int)&v94,
    (__int64)&SCAID_Volume);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v8 = !SHWindowsPolicy(POLID_HideSCANetwork, v10), v11 = 0, !v8) )
    v11 = 1;
  v95 = v11;
  v54 = 4;
  v55 = 405;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v88,
    (unsigned int)&v55,
    (unsigned int)&v54,
    (unsigned int)&v95,
    (__int64)&SCAID_Network);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v8 = !SHWindowsPolicy(&POLID_HideSCAPower, v12), v13 = 0, !v8) )
    v13 = 1;
  v96 = v13;
  v56 = 5;
  v57 = 406;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v87,
    (unsigned int)&v57,
    (unsigned int)&v56,
    (unsigned int)&v96,
    (__int64)&SCAID_Power);
  v37 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v58 = 7;
  v59 = 417;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v86,
    (unsigned int)&v59,
    (unsigned int)&v58,
    (unsigned int)&v37,
    (__int64)&unk_1802C5E80);
  v38 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v60 = 11;
  v61 = 420;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v85,
    (unsigned int)&v61,
    (unsigned int)&v60,
    (unsigned int)&v38,
    (__int64)&unk_1802C5E60);
  v39 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v62 = 13;
  v63 = 422;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v84,
    (unsigned int)&v63,
    (unsigned int)&v62,
    (unsigned int)&v39,
    (__int64)&unk_1802C5E70);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || !v46 || (v14 = 0, !pdwValue) )
    v14 = 1;
  v40 = v14;
  v64 = 12;
  v65 = 421;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v83,
    (unsigned int)&v65,
    (unsigned int)&v64,
    (unsigned int)&v40,
    (__int64)&unk_1802C5E50);
  v41 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v66 = 10;
  v67 = 419;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v82,
    (unsigned int)&v67,
    (unsigned int)&v66,
    (unsigned int)&v41,
    (__int64)&SCAID_Geolocation);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY)
    || (v8 = !SHWindowsPolicy(POLID_DisableNotificationCenter, v15), v16 = 0, !v8) )
  {
    v16 = 1;
  }
  v42 = v16;
  v68 = 8;
  v69 = 418;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v81,
    (unsigned int)&v69,
    (unsigned int)&v68,
    (unsigned int)&v42,
    (__int64)&unk_1802C5E40);
  v43 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v70 = 14;
  v71 = 423;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v80,
    (unsigned int)&v71,
    (unsigned int)&v70,
    (unsigned int)&v43,
    (__int64)&SCAID_WindowsUpdate);
  v44 = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  v72 = 15;
  v73 = 424;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v79,
    (unsigned int)&v73,
    (unsigned int)&v72,
    (unsigned int)&v44,
    (__int64)&SCAID_Microphone);
  v17 = (char *)this + 168;
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          v90,
          v18);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 355LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_64;
  }
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v89,
          v20);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 356LL;
    goto LABEL_52;
  }
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v88,
          v23);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 357LL;
    goto LABEL_52;
  }
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v87,
          v24);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 358LL;
    goto LABEL_52;
  }
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v86,
          v25);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 359LL;
    goto LABEL_52;
  }
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v82,
          v26);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 360LL;
    goto LABEL_52;
  }
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v81,
          v27);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 362LL;
    goto LABEL_52;
  }
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v85,
          v28);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 364LL;
    goto LABEL_52;
  }
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v83,
          v29);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 365LL;
    goto LABEL_52;
  }
  v30 = `wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v93 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchPadController>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::GetImpl'::`2'::impl,
                       v91);
    v30 = v93;
  }
  LODWORD(v93) = 0;
  BYTE4(v93) = 3;
  v76 = 0;
  v77 = WORD2(v93);
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A2B98,
    0x7FD405u,
    (v30 >> 8) & 1,
    (v30 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v76,
    1,
    3);
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v84,
          v31);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 368LL;
    goto LABEL_52;
  }
  if ( pvData )
  {
    v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
            (__int64)v17,
            &v80,
            v32);
    v21 = v19;
    if ( v19 < 0 )
    {
      v22 = 372LL;
      goto LABEL_52;
    }
  }
  v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v79,
          v32);
  v21 = v19;
  if ( v19 < 0 )
  {
    v22 = 374LL;
    goto LABEL_52;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MeetNow>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MeetNow>::GetImpl'::`2'::impl)
    || IsMeetNowDisabledForDevice() )
  {
    goto LABEL_63;
  }
  if ( !SHRestricted(REST_NOTRAYITEMSDISPLAY) && !SHWindowsPolicy(&POLID_HideSCAMeetNow, v33) )
    v2 = 0;
  v45 = v2;
  v74 = 16;
  v75 = 432;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    (unsigned int)&v78,
    (unsigned int)&v75,
    (unsigned int)&v74,
    (unsigned int)&v45,
    (__int64)&SCAID_MeetNow);
  v35 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
          (__int64)v17,
          &v78,
          v34);
  v21 = v35;
  if ( v35 >= 0 )
  {
    if ( v78 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
LABEL_63:
    v21 = 0;
    goto LABEL_64;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x183,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
    (const char *)(unsigned int)v35);
  if ( v78 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
LABEL_64:
  if ( v79 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
  if ( v80 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
  if ( v81 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
  if ( v82 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
  if ( v83 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
  if ( v84 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
  if ( v85 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
  if ( v86 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
  if ( v87 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
  if ( v88 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
  if ( v89 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
  if ( v90[0] )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v90[0] + 16LL))(v90[0]);
  return v21;
}
