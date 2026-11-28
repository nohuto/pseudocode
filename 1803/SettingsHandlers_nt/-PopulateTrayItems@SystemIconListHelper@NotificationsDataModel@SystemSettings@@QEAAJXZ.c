/*
 * XREFs of ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800F5AD8
 * Callers:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800F5480 (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800B2DDC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@@Z @ 0x1800F4824 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@@Details@WRL@Microsof.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800F6494 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CAX_NW4Rep.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  int PolicyInt; // eax
  HRESULT v3; // eax
  LSTATUS DWORD; // eax
  const CHAR *v5; // rdx
  bool v6; // zf
  char v7; // al
  const CHAR *v8; // rdx
  char v9; // al
  const CHAR *v10; // rdx
  char v11; // al
  char v12; // al
  const CHAR *v13; // rdx
  char v14; // al
  void *v15; // r8
  _QWORD *v16; // rbx
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // r13
  __int64 v21; // r12
  __int64 v22; // r14
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 *v25; // rcx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // edx
  __int64 v29; // rax
  __int64 *v30; // rcx
  int v31; // edx
  __int64 v32; // rax
  __int64 *v33; // rcx
  int v34; // edx
  __int64 v35; // rax
  __int64 *v36; // rcx
  int v37; // edx
  __int64 v38; // rax
  __int64 *v39; // rcx
  int v40; // edx
  __int64 v41; // rax
  __int64 *v42; // rcx
  int v43; // edx
  __int64 v44; // rax
  __int64 *v45; // rcx
  int v46; // edx
  __int64 v47; // rax
  __int64 *v48; // rcx
  int v49; // edx
  __int64 v50; // rax
  __int64 *v51; // rcx
  void *v52; // r8
  int v53; // edx
  __int64 v54; // rax
  __int64 *v55; // rcx
  __int64 v56; // rbx
  int v57; // edx
  _QWORD *v58; // rax
  __int64 v59; // rcx
  __int64 *v60; // rcx
  unsigned int v62; // [rsp+30h] [rbp-59h] BYREF
  _QWORD *v63; // [rsp+38h] [rbp-51h] BYREF
  __int64 v64; // [rsp+40h] [rbp-49h] BYREF
  __int64 v65; // [rsp+48h] [rbp-41h] BYREF
  __int64 v66; // [rsp+50h] [rbp-39h] BYREF
  __int64 v67; // [rsp+58h] [rbp-31h] BYREF
  __int64 v68; // [rsp+60h] [rbp-29h] BYREF
  __int64 v69; // [rsp+68h] [rbp-21h] BYREF
  __int64 v70; // [rsp+70h] [rbp-19h] BYREF
  __int64 v71; // [rsp+78h] [rbp-11h] BYREF
  __int64 v72; // [rsp+80h] [rbp-9h] BYREF
  __int64 v73; // [rsp+88h] [rbp-1h] BYREF
  __int64 v74[10]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned int v76; // [rsp+F0h] [rbp+67h] BYREF
  int v77; // [rsp+F8h] [rbp+6Fh] BYREF
  DWORD pdwValue; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v79; // [rsp+108h] [rbp+7Fh] BYREF

  v74[1] = -2LL;
  v77 = 1;
  PolicyInt = PolicyManager_GetPolicyInt(L"WindowsInkWorkspace", L"AllowWindowsInkWorkspace", &v77);
  if ( PolicyInt < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      268LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)PolicyInt);
  pdwValue = 1;
  v3 = SLGetWindowsInformationDWORD(L"WindowsInkWorkspace-Enabled", &pdwValue);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      272LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v3);
  v79 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsUpdate",
            (const WCHAR *)L"UpdateDesiredVisibility",
            &v79);
  if ( DWORD < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      279LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)DWORD);
  LOBYTE(v76) = SHRestricted(REST_HIDECLOCK) != 0;
  v62 = 2;
  LODWORD(v63) = 403;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    v74,
    (unsigned int *)&v63,
    &v62,
    (char *)&v76,
    &stru_1803B2660);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = !SHWindowsPolicy(&POLID_HideSCAVolume, v5), v7 = 0, !v6) )
    v7 = 1;
  LOBYTE(v76) = v7;
  LODWORD(v63) = 3;
  v62 = 404;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v73,
    &v62,
    (unsigned int *)&v63,
    (char *)&v76,
    (struct _GUID *)&SCAID_Volume);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = !SHWindowsPolicy(POLID_HideSCANetwork, v8), v9 = 0, !v6) )
    v9 = 1;
  LOBYTE(v76) = v9;
  LODWORD(v63) = 4;
  v62 = 405;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v72,
    &v62,
    (unsigned int *)&v63,
    (char *)&v76,
    (struct _GUID *)&SCAID_Network);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v6 = !SHWindowsPolicy(&POLID_HideSCAPower, v10), v11 = 0, !v6) )
    v11 = 1;
  LOBYTE(v76) = v11;
  LODWORD(v63) = 5;
  v62 = 406;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v71,
    &v62,
    (unsigned int *)&v63,
    (char *)&v76,
    (struct _GUID *)&SCAID_Power);
  LOBYTE(v76) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v63) = 7;
  v62 = 417;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v68,
    &v62,
    (unsigned int *)&v63,
    (char *)&v76,
    &stru_1803B2690);
  LOBYTE(v76) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v63) = 11;
  v62 = 420;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v67,
    &v62,
    (unsigned int *)&v63,
    (char *)&v76,
    &stru_1803B2670);
  LOBYTE(v76) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v63) = 13;
  v62 = 422;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v66,
    &v62,
    (unsigned int *)&v63,
    (char *)&v76,
    &stru_1803B26A0);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || !v77 || (v12 = 0, !pdwValue) )
    v12 = 1;
  LOBYTE(v76) = v12;
  LODWORD(v63) = 12;
  v62 = 421;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v65,
    &v62,
    (unsigned int *)&v63,
    (char *)&v76,
    &stru_1803B2680);
  LOBYTE(v76) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v63) = 10;
  v62 = 419;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v70,
    &v62,
    (unsigned int *)&v63,
    (char *)&v76,
    &SCAID_Geolocation);
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY)
    || (v6 = !SHWindowsPolicy(POLID_DisableNotificationCenter, v13), v14 = 0, !v6) )
  {
    v14 = 1;
  }
  LOBYTE(v76) = v14;
  LODWORD(v63) = 8;
  v62 = 418;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v69,
    &v62,
    (unsigned int *)&v63,
    (char *)&v76,
    &stru_1803B2650);
  LOBYTE(v76) = SHRestricted(REST_NOTRAYITEMSDISPLAY) != 0;
  LODWORD(v63) = 14;
  v62 = 423;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &>(
    &v64,
    &v62,
    (unsigned int *)&v63,
    (char *)&v76,
    (struct _GUID *)&SCAID_WindowsUpdate);
  v16 = (_QWORD *)((char *)this + 168);
  v63 = v16;
  v17 = 0;
  v76 = 0;
  v18 = v16[1];
  v19 = v69;
  v20 = v70;
  v21 = v71;
  v22 = v72;
  v23 = v73;
  v24 = v74[0];
  if ( v18 == v16[3] )
  {
    v17 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v16,
            v18 + 1,
            v15);
    v76 = v17;
    if ( v17 < 0 )
      goto LABEL_28;
  }
  v25 = (__int64 *)(*v16 + 8 * v16[1]++);
  if ( v25 )
  {
    *v25 = v24;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v25);
    v17 = v76;
  }
  if ( v17 < 0 )
  {
LABEL_28:
    v26 = (unsigned int)v17;
    v27 = 348LL;
LABEL_83:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)v26);
    v56 = v64;
    goto LABEL_93;
  }
  v28 = 0;
  v76 = 0;
  v29 = v16[1];
  if ( v29 == v16[3] )
  {
    v28 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v16,
            v29 + 1,
            v15);
    v76 = v28;
    if ( v28 < 0 )
      goto LABEL_34;
  }
  v30 = (__int64 *)(*v16 + 8 * v16[1]++);
  if ( v30 )
  {
    *v30 = v23;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v30);
    v28 = v76;
  }
  if ( v28 < 0 )
  {
LABEL_34:
    v26 = (unsigned int)v28;
    v27 = 349LL;
    goto LABEL_83;
  }
  v31 = 0;
  v76 = 0;
  v32 = v16[1];
  if ( v32 == v16[3] )
  {
    v31 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v16,
            v32 + 1,
            v15);
    v76 = v31;
    if ( v31 < 0 )
      goto LABEL_40;
  }
  v33 = (__int64 *)(*v16 + 8 * v16[1]++);
  if ( v33 )
  {
    *v33 = v22;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v33);
    v31 = v76;
  }
  if ( v31 < 0 )
  {
LABEL_40:
    v26 = (unsigned int)v31;
    v27 = 350LL;
    goto LABEL_83;
  }
  v34 = 0;
  v76 = 0;
  v35 = v16[1];
  if ( v35 == v16[3] )
  {
    v34 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v16,
            v35 + 1,
            v15);
    v76 = v34;
    if ( v34 < 0 )
      goto LABEL_46;
  }
  v36 = (__int64 *)(*v16 + 8 * v16[1]++);
  if ( v36 )
  {
    *v36 = v21;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v36);
    v34 = v76;
  }
  if ( v34 < 0 )
  {
LABEL_46:
    v26 = (unsigned int)v34;
    v27 = 351LL;
    goto LABEL_83;
  }
  v37 = 0;
  v76 = 0;
  v38 = v16[1];
  if ( v38 == v16[3] )
  {
    v37 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v16,
            v38 + 1,
            v15);
    v76 = v37;
    if ( v37 < 0 )
      goto LABEL_52;
  }
  v39 = (__int64 *)(*v16 + 8 * v16[1]++);
  if ( v39 )
  {
    *v39 = v68;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v39);
    v37 = v76;
  }
  if ( v37 < 0 )
  {
LABEL_52:
    v26 = (unsigned int)v37;
    v27 = 352LL;
    goto LABEL_83;
  }
  v40 = 0;
  v76 = 0;
  v41 = v16[1];
  if ( v41 == v16[3] )
  {
    v40 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v16,
            v41 + 1,
            v15);
    v76 = v40;
    if ( v40 < 0 )
      goto LABEL_58;
  }
  v42 = (__int64 *)(*v16 + 8 * v16[1]++);
  if ( v42 )
  {
    *v42 = v20;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v42);
    v40 = v76;
  }
  if ( v40 < 0 )
  {
LABEL_58:
    v26 = (unsigned int)v40;
    v27 = 353LL;
    goto LABEL_83;
  }
  v43 = 0;
  v76 = 0;
  v44 = v16[1];
  if ( v44 == v16[3] )
  {
    v43 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v16,
            v44 + 1,
            v15);
    v76 = v43;
    if ( v43 < 0 )
      goto LABEL_64;
  }
  v45 = (__int64 *)(*v16 + 8 * v16[1]++);
  if ( v45 )
  {
    *v45 = v19;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v45);
    v43 = v76;
  }
  if ( v43 < 0 )
  {
LABEL_64:
    v26 = (unsigned int)v43;
    v27 = 355LL;
    goto LABEL_83;
  }
  v46 = 0;
  v76 = 0;
  v47 = v16[1];
  if ( v47 == v16[3] )
  {
    v46 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v16,
            v47 + 1,
            v15);
    v76 = v46;
    if ( v46 < 0 )
      goto LABEL_70;
  }
  v48 = (__int64 *)(*v16 + 8 * v16[1]++);
  if ( v48 )
  {
    *v48 = v67;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v48);
    v46 = v76;
  }
  if ( v46 < 0 )
  {
LABEL_70:
    v26 = (unsigned int)v46;
    v27 = 357LL;
    goto LABEL_83;
  }
  v49 = 0;
  v76 = 0;
  v50 = v16[1];
  if ( v50 == v16[3] )
  {
    v49 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v16,
            v50 + 1,
            v15);
    v76 = v49;
    if ( v49 < 0 )
      goto LABEL_76;
  }
  v51 = (__int64 *)(*v16 + 8 * v16[1]++);
  if ( v51 )
  {
    *v51 = v65;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v51);
    v49 = v76;
  }
  if ( v49 < 0 )
  {
LABEL_76:
    v26 = (unsigned int)v49;
    v27 = 358LL;
    goto LABEL_83;
  }
  wil::Feature<__WilFeatureTraits_Feature_TouchPadController>::ReportUsageToService();
  v53 = 0;
  v76 = 0;
  v54 = v16[1];
  if ( v54 == v16[3] )
  {
    v53 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
            v16,
            v54 + 1,
            v52);
    v76 = v53;
    if ( v53 < 0 )
      goto LABEL_82;
  }
  v55 = (__int64 *)(*v16 + 8 * v16[1]++);
  if ( v55 )
  {
    *v55 = v66;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v55);
    v53 = v76;
  }
  if ( v53 < 0 )
  {
LABEL_82:
    v26 = (unsigned int)v53;
    v27 = 361LL;
    goto LABEL_83;
  }
  v56 = v64;
  if ( v79 )
  {
    v57 = 0;
    v76 = 0;
    v58 = v63;
    v59 = v63[1];
    if ( v59 == v63[3] )
    {
      v57 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
              v63,
              v59 + 1,
              v52);
      v76 = v57;
      if ( v57 < 0 )
      {
LABEL_91:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          365LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
          (const char *)(unsigned int)v57);
        goto LABEL_93;
      }
      v58 = v63;
    }
    v60 = (__int64 *)(*v58 + 8 * v58[1]++);
    if ( v60 )
    {
      *v60 = v56;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v60);
      v57 = v76;
    }
    if ( v57 < 0 )
      goto LABEL_91;
  }
  v76 = 0;
LABEL_93:
  if ( v56 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  if ( v65 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
  if ( v66 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
  if ( v67 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
  if ( v68 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  return v76;
}
