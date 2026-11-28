/*
 * XREFs of ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x18020CF8C
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x18020CEB4 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x18020AD1C (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___ @ 0x18020AD58 (MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall InputGlobalToolHandler::_BringUpMultitaskView(InputGlobalToolHandler *this, char a2, bool *a3)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // eax
  unsigned int MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3; // ebx
  __int64 *v10; // r15
  __int64 *v11; // r14
  LPVOID v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  LPVOID v15; // rbx
  LPVOID v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rbx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  LPVOID v29; // rbx
  __int64 v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+38h] [rbp-18h] BYREF
  int v32[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v33; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v35; // [rsp+90h] [rbp+40h] BYREF
  int v36; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v37; // [rsp+A8h] [rbp+58h] BYREF

  v33 = -2LL;
  *a3 = 0;
  ppv = (LPVOID *)((char *)this + 176);
  if ( !*((_QWORD *)this + 22) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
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
        968LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)Instance);
      return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
    }
  }
  if ( a2 )
  {
    if ( !*((_QWORD *)this + 23)
      || (v10 = (__int64 *)((char *)this + 192), !*((_QWORD *)this + 24))
      || (v11 = (__int64 *)((char *)this + 200), !*((_QWORD *)this + 25)) )
    {
      v35 = 0LL;
      v12 = *ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      v13 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
              v12,
              &SID_MultitaskingViewServiceProvider,
              &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
              &v35);
      MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v13;
      if ( v13 < 0 )
      {
        v14 = 976LL;
LABEL_49:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
      }
      v13 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
              &v35,
              (__int64 *)this + 23);
      MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v13;
      if ( v13 < 0 )
      {
        v14 = 979LL;
        goto LABEL_49;
      }
      v15 = *ppv;
      v10 = (__int64 *)((char *)this + 192);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
      v13 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)v15 + 24LL))(
              v15,
              &SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (char *)this + 192);
      MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v13;
      if ( v13 < 0 )
      {
        v14 = 981LL;
        goto LABEL_49;
      }
      v16 = *ppv;
      v11 = (__int64 *)((char *)this + 200);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
      v13 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)v16 + 24LL))(
              v16,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              (char *)this + 200);
      MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v13;
      if ( v13 < 0 )
      {
        v14 = 983LL;
        goto LABEL_49;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    }
    *(_QWORD *)v32 = 0LL;
    v17 = *v10;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v32);
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v17 + 72LL))(
            v17,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            v32);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        988LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v18);
LABEL_43:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v32);
      return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
    }
    v37 = 0LL;
    v19 = *v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 72LL))(v19, &v37) )
    {
      v30 = 0LL;
      v20 = *v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v30);
      MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v21;
      if ( v21 < 0 )
      {
        v22 = 996LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
LABEL_42:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        goto LABEL_43;
      }
      LODWORD(v35) = 0;
      v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 24LL))(v30, &v35);
      MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v21;
      if ( v21 < 0 )
      {
        v22 = 999LL;
        goto LABEL_38;
      }
      v23 = 0;
      v36 = 0;
      v24 = v35;
      if ( (_DWORD)v35 )
      {
        while ( !v23 )
        {
          LODWORD(v35) = v24 - 1;
          v25 = v30;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v25 + 32LL))(
                  v25,
                  (unsigned int)v35,
                  &GUID_871f602a_2b58_42b4_8c4b_6c43d642c06f,
                  &v37);
          MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v21;
          if ( v21 < 0 )
          {
            v22 = 1006LL;
            goto LABEL_38;
          }
          v21 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v37 + 216LL))(v37, &v36);
          MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v21;
          if ( v21 < 0 )
          {
            v22 = 1007LL;
            goto LABEL_38;
          }
          v24 = v35;
          if ( !(_DWORD)v35 )
          {
            if ( v36 )
              break;
            goto LABEL_32;
          }
          v23 = v36;
        }
      }
      else
      {
LABEL_32:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          "na",
          0x3F4u,
          "_BringUpMultitaskView: No views can be shown in switchers");
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    }
    v35 = 0LL;
    v30 = *(_QWORD *)v32;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
    v31 = v37;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3_(
                                                                              &v35,
                                                                              (__int64)&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v30);
    if ( (MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 & 0x80000000) != 0 )
    {
      v26 = MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
      v27 = 1024LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_42;
    }
    v28 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 23) + 24LL))(
            *((_QWORD *)this + 23),
            v35,
            1LL);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v28;
    if ( v28 < 0 )
    {
      v26 = (unsigned int)v28;
      v27 = 1026LL;
      goto LABEL_41;
    }
    *a3 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v32);
  }
  else
  {
    v35 = 0LL;
    v29 = *ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v13 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v29 + 24LL))(
            v29,
            &SID_AllUpView,
            &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
            &v35);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v13;
    if ( v13 < 0 )
    {
      v14 = 1032LL;
      goto LABEL_49;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v35 + 24LL))(v35, 0LL, 0LL);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v13;
    if ( v13 < 0 )
    {
      v14 = 1033LL;
      goto LABEL_49;
    }
    *a3 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  }
  return 0LL;
}
