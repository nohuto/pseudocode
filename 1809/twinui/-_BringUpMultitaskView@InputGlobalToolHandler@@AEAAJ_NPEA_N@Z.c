/*
 * XREFs of ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x18027E4D0
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x18027E3F0 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027C3DC (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___ @ 0x18027C420 (MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall InputGlobalToolHandler::_BringUpMultitaskView(InputGlobalToolHandler *this, char a2, bool *a3)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // eax
  unsigned int MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3; // ebx
  __int64 *v10; // r15
  __int64 *v11; // r14
  int v12; // eax
  __int64 v13; // rdx
  LPVOID v14; // rbx
  LPVOID v15; // rbx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // ecx
  int v26; // eax
  __int64 v27; // rbx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  LPVOID v31; // rbx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // [rsp+30h] [rbp-20h] BYREF
  __int64 v35; // [rsp+38h] [rbp-18h] BYREF
  int v36[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v37; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v39; // [rsp+90h] [rbp+40h] BYREF
  int v40; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v41; // [rsp+A8h] [rbp+58h] BYREF

  v37 = -2LL;
  *a3 = 0;
  ppv = (LPVOID *)((char *)this + 176);
  if ( !*((_QWORD *)this + 22) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 22);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 ppv);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C8,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)Instance);
      return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
    }
  }
  if ( !a2 )
  {
    v39 = 0LL;
    v31 = *ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v32 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v31 + 24LL))(
            v31,
            &SID_AllUpView,
            &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
            &v39);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v32;
    if ( v32 >= 0 )
    {
      v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 24LL))(v39, 0LL, 0LL);
      MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v32;
      if ( v32 >= 0 )
      {
        *a3 = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        return 0LL;
      }
      v33 = 1033LL;
    }
    else
    {
      v33 = 1032LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
  }
  if ( !*((_QWORD *)this + 23)
    || (v10 = (__int64 *)((char *)this + 192), !*((_QWORD *)this + 24))
    || (v11 = (__int64 *)((char *)this + 200), !*((_QWORD *)this + 25)) )
  {
    v39 = 0LL;
    v12 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)*ppv + 24LL))(
            *ppv,
            &SID_MultitaskingViewServiceProvider,
            &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
            &v39);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v12;
    if ( v12 < 0 )
    {
      v13 = 976LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_18;
    }
    v12 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
            &v39,
            (__int64 *)this + 23);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v12;
    if ( v12 < 0 )
    {
      v13 = 979LL;
      goto LABEL_15;
    }
    v14 = *ppv;
    v10 = (__int64 *)((char *)this + 192);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 24);
    v12 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v14 + 24LL))(
            v14,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (char *)this + 192);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v12;
    if ( v12 < 0 )
    {
      v13 = 981LL;
      goto LABEL_15;
    }
    v15 = *ppv;
    v11 = (__int64 *)((char *)this + 200);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 25);
    v16 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)v15 + 24LL))(
            v15,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            (char *)this + 200);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D7,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v16);
LABEL_18:
      v17 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
    }
    v18 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  *(_QWORD *)v36 = 0LL;
  v19 = *v10;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v36);
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v19 + 72LL))(
          v19,
          0LL,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          v36);
  MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3DC,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v20);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v36);
    return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
  }
  v41 = 0LL;
  v21 = *v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 72LL))(v21, &v41) )
  {
    v34 = 0LL;
    v22 = *v11;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
    v23 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v34);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v23;
    if ( v23 < 0 )
    {
      v24 = 996LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
LABEL_46:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      goto LABEL_47;
    }
    LODWORD(v39) = 0;
    v23 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v34 + 24LL))(v34, &v39);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v23;
    if ( v23 < 0 )
    {
      v24 = 999LL;
      goto LABEL_42;
    }
    v25 = 0;
    v40 = 0;
    v26 = v39;
    if ( (_DWORD)v39 )
    {
      while ( !v25 )
      {
        LODWORD(v39) = v26 - 1;
        v27 = v34;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v27 + 32LL))(
                v27,
                (unsigned int)v39,
                &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                &v41);
        MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v23;
        if ( v23 < 0 )
        {
          v24 = 1006LL;
          goto LABEL_42;
        }
        v23 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 216LL))(v41, &v40);
        MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v23;
        if ( v23 < 0 )
        {
          v24 = 1007LL;
          goto LABEL_42;
        }
        v26 = v39;
        if ( !(_DWORD)v39 )
        {
          if ( v40 )
            break;
          goto LABEL_36;
        }
        v25 = v40;
      }
    }
    else
    {
LABEL_36:
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x3F4u,
        "_BringUpMultitaskView: No views can be shown in switchers");
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
  }
  v39 = 0LL;
  v34 = *(_QWORD *)v36;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v34);
  v35 = v41;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3_(
                                                                            &v39,
                                                                            (__int64)&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v34);
  if ( (MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 & 0x80000000) != 0 )
  {
    v28 = MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
    v29 = 1024LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    goto LABEL_46;
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 23) + 24LL))(
          *((_QWORD *)this + 23),
          v39,
          1LL);
  MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v30;
  if ( v30 < 0 )
  {
    v28 = (unsigned int)v30;
    v29 = 1026LL;
    goto LABEL_45;
  }
  *a3 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v36);
  return 0LL;
}
