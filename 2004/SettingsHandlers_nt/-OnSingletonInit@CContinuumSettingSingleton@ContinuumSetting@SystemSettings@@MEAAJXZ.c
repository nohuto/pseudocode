/*
 * XREFs of ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x180186F50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1800C85B4 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PCAccessSetting@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18018AF30 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PCAccessSetting@@@detail.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18018B094 (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 *     ??$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@Z @ 0x18018C880 (--$_Notify@V_lambda_5e7505f1dc719c32350de7e1f88812c1_@@@-$CSingletonHelper@W4ContinuumNotifyType.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18018DCF8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Medi.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::OnSingletonInit(char *pv)
{
  HRESULT v2; // eax
  int v3; // eax
  int v4; // ebx
  _QWORD *v5; // rbx
  HRESULT v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r8d
  HRESULT v11; // eax
  __int64 v12; // rdx
  LPVOID v13; // rcx
  LPVOID v14; // rcx
  HRESULT v15; // eax
  _QWORD *v16; // r14
  HSTRING v17; // rbx
  __int64 v18; // rcx
  LPVOID v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  _QWORD *v24; // r14
  __int64 v25; // r15
  __int64 v26; // rcx
  int v27; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  HRESULT v29; // eax
  __int64 v30; // rdx
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  _TP_TIMER *v34; // rcx
  __int64 v35; // rcx
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD *v37; // rcx
  LPVOID ppv; // [rsp+58h] [rbp-B0h] BYREF
  int v40; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v41; // [rsp+64h] [rbp-A4h]
  LPVOID v42; // [rsp+68h] [rbp-A0h] BYREF
  int v43; // [rsp+70h] [rbp-98h] BYREF
  int v44; // [rsp+74h] [rbp-94h] BYREF
  __int64 v45; // [rsp+78h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-88h]
  __int64 v47; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v49; // [rsp+98h] [rbp-70h] BYREF
  int v50; // [rsp+A0h] [rbp-68h] BYREF
  int v51; // [rsp+A4h] [rbp-64h] BYREF
  int v52; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v53; // [rsp+ACh] [rbp-5Ch]
  __int64 v54; // [rsp+B0h] [rbp-58h] BYREF
  _FILETIME pftDueTime; // [rsp+B8h] [rbp-50h] BYREF
  int *v56; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v57[2]; // [rsp+C8h] [rbp-40h] BYREF
  char v58[8]; // [rsp+D8h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E0h] [rbp-28h] BYREF
  HSTRING string; // [rsp+F8h] [rbp-10h] BYREF
  HSTRING_HEADER v61; // [rsp+100h] [rbp-8h] BYREF
  HSTRING v62; // [rsp+118h] [rbp+10h] BYREF
  HSTRING_HEADER v63; // [rsp+120h] [rbp+18h] BYREF
  HSTRING v64; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v57[1] = -2LL;
  v49 = 0LL;
  string = 0LL;
  v2 = WindowsCreateStringReference(
         L"Windows.Management.Deployment.Internal.PackageManagerInternal",
         0x3Du,
         &hstringHeader,
         &string);
  if ( v2 < 0 )
  {
LABEL_88:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    goto LABEL_89;
  }
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
         string,
         &v49);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_84;
  }
  v48 = 0LL;
  v5 = v49;
  v62 = 0LL;
  v6 = WindowsCreateStringReference(L"Microsoft.PPIProjection_cw5n1h2txyewy", 0x25u, &v61, &v62);
  if ( v6 < 0 )
  {
LABEL_89:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    JUMPOUT(0x180187720LL);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD *, HSTRING, _QWORD))(*v5 + 296LL))(v5, v62, &v48);
  if ( v7 >= 0 )
    v7 = Windows::Management::Deployment::WaitForDeploymentOperation(v8, v48, v9);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v7);
  v10 = `wil::Feature<__WilFeatureTraits_Feature_PCAccessSetting>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_PCAccessSetting>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v42 = *(LPVOID *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PCAccessSetting>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_PCAccessSetting>::GetImpl'::`2'::impl,
                       v58);
    v10 = (unsigned int)v42;
  }
  v40 = 0;
  LOBYTE(v41) = 3;
  v52 = 0;
  v53 = v41;
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A3F80,
    0x5E2AE4u,
    (v10 >> 8) & 1,
    (v10 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v52,
    1,
    3);
  v43 = 0;
  ppv = 0LL;
  v11 = CoCreateInstance(
          &CLSID_MiracastReceiverAppInformation,
          0LL,
          1u,
          &GUID_3cc6ba72_4426_4dc1_931c_14ce25f2e072,
          &ppv);
  v4 = v11;
  if ( v11 < 0 )
  {
    v12 = 246LL;
    goto LABEL_13;
  }
  v11 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v43);
  v4 = v11;
  if ( v11 < 0 )
  {
    v12 = 247LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v11);
    v13 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_30;
  }
  if ( v43 )
  {
    *((_DWORD *)pv + 47) = 3;
    v14 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_20;
  }
  *((_DWORD *)pv + 47) = 2;
  v19 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v4 = 0;
LABEL_30:
  if ( v4 >= 0 )
  {
LABEL_20:
    v64 = 0LL;
    v15 = WindowsCreateStringReference(L"Windows.Media.Miracast.MiracastReceiver", 0x27u, &v63, &v64);
    if ( v15 >= 0 )
    {
      v16 = pv + 168;
      v17 = v64;
      v18 = *((_QWORD *)pv + 21);
      if ( v18 )
      {
        *v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      *v16 = 0LL;
      v4 = RoActivateInstance(v17, &v54);
      if ( v4 < 0 )
        goto LABEL_80;
      if ( *(_QWORD *)&GUID_7a315258_e444_51b4_aff7_b88daa1229e0.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
        && *(_QWORD *)GUID_7a315258_e444_51b4_aff7_b88daa1229e0.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
      {
        *v16 = v54;
      }
      else
      {
        v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v54)(
               v54,
               &GUID_7a315258_e444_51b4_aff7_b88daa1229e0,
               pv + 168);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
      if ( v4 < 0 )
      {
LABEL_80:
        v20 = 129LL;
        goto LABEL_81;
      }
      v47 = 0LL;
      v21 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v16 + 96LL))(*v16, &v47);
      v4 = v21;
      if ( v21 < 0 )
      {
        v22 = (unsigned int)v21;
        v23 = 132LL;
LABEL_77:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
          (const char *)v22);
LABEL_78:
        v35 = v47;
        if ( v47 )
        {
          v47 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
        goto LABEL_82;
      }
      v24 = pv + 176;
      v25 = v47;
      v26 = *((_QWORD *)pv + 22);
      if ( v26 )
      {
        *v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Miracast::MiracastReceiverStatus *>,Windows::Foundation::IAsyncOperation<Windows::Media::Miracast::MiracastReceiverStatus *>>(v25);
      if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v25 + 64LL))(v25, pv + 176), v4 < 0) )
      {
        v22 = (unsigned int)v4;
        v23 = 133LL;
        goto LABEL_77;
      }
      v27 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v24 + 56LL))(*v24, pv + 184);
      v4 = v27;
      if ( v27 < 0 )
      {
        v22 = (unsigned int)v27;
        v23 = 135LL;
        goto LABEL_77;
      }
      if ( *((_DWORD *)pv + 46) )
      {
        v50 = 0;
        v56 = &v50;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
          pv,
          &v56);
      }
      else
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback,
                            pv,
                            0LL);
        *((_QWORD *)pv + 24) = ThreadpoolTimer;
        if ( ThreadpoolTimer )
        {
          pftDueTime.dwLowDateTime = -100000000;
          pftDueTime.dwHighDateTime = -1;
          SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, *((_DWORD *)pv + 50), 0);
        }
      }
      if ( *((_DWORD *)pv + 47) == 2 )
      {
        v42 = 0LL;
        v29 = CoCreateInstance(
                &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
                0LL,
                0x15u,
                &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
                &v42);
        v4 = v29;
        if ( v29 < 0 )
        {
          v30 = 151LL;
LABEL_51:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
            (const char *)(unsigned int)v29);
LABEL_65:
          if ( v42 )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v42 + 16LL))(v42);
          goto LABEL_78;
        }
        v29 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v42 + 24LL))(
                v42,
                0LL,
                L"ContinuumSettings",
                0LL,
                0LL);
        v4 = v29;
        if ( v29 < 0 )
        {
          v30 = 156LL;
          goto LABEL_51;
        }
        v46 = 0LL;
        v31 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)v42 + 144LL))(
                v42,
                6LL,
                L"App.WirelessDisplay.Connect");
        v4 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA6,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
            (const char *)(unsigned int)v31);
LABEL_63:
          if ( v46 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
          goto LABEL_65;
        }
        v51 = 0;
        v45 = 0LL;
        v32 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v46 + 24LL))(
                v46,
                1LL,
                &v45,
                &v51);
        v4 = v32;
        if ( v32 < 0 )
        {
          v33 = 171LL;
          goto LABEL_61;
        }
        if ( v45 )
        {
          v44 = -16;
          v32 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v45 + 152LL))(v45, &v44);
          v4 = v32;
          if ( v32 < 0 )
          {
            v33 = 180LL;
LABEL_61:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v33,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
              (const char *)(unsigned int)v32);
            if ( v45 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
            goto LABEL_63;
          }
          if ( v44 == 7 )
            *((_DWORD *)pv + 47) = 4;
        }
        else
        {
          *((_DWORD *)pv + 47) = 1;
          v34 = (_TP_TIMER *)*((_QWORD *)pv + 24);
          if ( v34 )
          {
            SetThreadpoolTimer(v34, 0LL, 0, 0);
            WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)pv + 24), 1);
            CloseThreadpoolTimer(*((PTP_TIMER *)pv + 24));
            *((_QWORD *)pv + 24) = 0LL;
          }
        }
        v40 = 1;
        v57[0] = &v40;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::_Notify<_lambda_5e7505f1dc719c32350de7e1f88812c1_>(
          pv,
          v57);
        if ( v45 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
        if ( v46 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
        if ( v42 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v4 = 0;
      goto LABEL_78;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
    goto LABEL_88;
  }
  v20 = 125LL;
LABEL_81:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
    (const char *)(unsigned int)v4);
LABEL_82:
  v36 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v36)[2])(v36);
  }
LABEL_84:
  string = 0LL;
  v37 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v37 + 16LL))(v37, *v37);
  }
  return (unsigned int)v4;
}
