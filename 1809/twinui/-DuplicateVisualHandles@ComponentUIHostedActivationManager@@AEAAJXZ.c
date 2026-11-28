/*
 * XREFs of ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180302310
 * Callers:
 *     _lambda_4e4b0a1115846542995a39f0e0b182c2_::operator() @ 0x180301508 (_lambda_4e4b0a1115846542995a39f0e0b182c2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F0868 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180300AC0 (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180300B04 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180300B48 (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles(ComponentUIHostedActivationManager *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  int LastError; // edi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  HANDLE v11; // rbx
  HANDLE CurrentProcess; // rax
  const char *v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rbx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // rdx
  char *v30; // rcx
  __int64 v32; // [rsp+40h] [rbp-69h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-61h] BYREF
  __int64 v34; // [rsp+50h] [rbp-59h] BYREF
  __int64 v35; // [rsp+58h] [rbp-51h] BYREF
  __int64 v36; // [rsp+60h] [rbp-49h] BYREF
  __int64 v37; // [rsp+68h] [rbp-41h] BYREF
  __int64 v38; // [rsp+70h] [rbp-39h] BYREF
  __int64 v39; // [rsp+78h] [rbp-31h] BYREF
  __int64 v40[2]; // [rsp+80h] [rbp-29h] BYREF
  __int128 v41; // [rsp+90h] [rbp-19h] BYREF
  HANDLE TargetHandle; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-1h] BYREF
  int v44[2]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 (__fastcall ***v45)(_QWORD, GUID *, __int64 *); // [rsp+B8h] [rbp+Fh] BYREF
  HANDLE hSourceHandle[8]; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  unsigned int v48; // [rsp+110h] [rbp+67h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v50; // [rsp+120h] [rbp+77h] BYREF
  __int64 (__fastcall ***v51)(_QWORD, GUID *, char *); // [rsp+128h] [rbp+7Fh] BYREF

  hSourceHandle[1] = (HANDLE)-2LL;
  v45 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 33);
  v2 = v45;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v45);
  if ( v2 )
  {
    v50 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    v4 = (**v2)(v2, &GUID_9862ca9f_91c6_4d9f_9533_1f4dff2516f8, &v50);
    LastError = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB4,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_63:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      goto LABEL_64;
    }
    v37 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
           (_QWORD *)this + 32,
           &v37);
    LastError = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB8,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      goto LABEL_63;
    }
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v6 = (**v2)(v2, &GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b, &v36);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_62;
    }
    hTargetProcessHandle = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HANDLE *))(*(_QWORD *)v36 + 32LL))(
           v36,
           64LL,
           0LL,
           &hTargetProcessHandle);
    LastError = v7;
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 193LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v8);
      goto LABEL_59;
    }
    v41 = *(_OWORD *)((char *)this + 204);
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, HANDLE *))(*(_QWORD *)v37 + 48LL))(v37, &v41, hSourceHandle);
    LastError = v10;
    if ( v10 < 0 )
    {
      v8 = (unsigned int)v10;
      v9 = 196LL;
      goto LABEL_17;
    }
    v11 = hSourceHandle[0];
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, v11, hTargetProcessHandle, &TargetHandle, 1u, 0, 9u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xCC,
                    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v13);
      goto LABEL_59;
    }
    v41 = *(_OWORD *)((char *)this + 204);
    LastError = (*(__int64 (__fastcall **)(__int64, __int128 *, HANDLE))(*(_QWORD *)v50 + 64LL))(
                  v50,
                  &v41,
                  TargetHandle);
    DuplicateHandle(hTargetProcessHandle, TargetHandle, hTargetProcessHandle, 0LL, 0, 0, 1u);
    if ( LastError < 0 )
    {
      v8 = (unsigned int)LastError;
      v9 = 218LL;
      goto LABEL_17;
    }
    v48 = 0;
    v43 = 0LL;
    v35 = 0LL;
    v14 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
            (_QWORD *)this + 34,
            &v35);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 225LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
LABEL_59:
      v30 = (char *)hTargetProcessHandle;
      hTargetProcessHandle = 0LL;
      if ( (unsigned __int64)(v30 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v30);
      goto LABEL_61;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 48LL))(v35, &v48);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 226LL;
      goto LABEL_24;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 56LL))(v35, &v43);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 227LL;
      goto LABEL_24;
    }
    *(_QWORD *)v44 = 0LL;
    v40[0] = 0LL;
    v41 = *(_OWORD *)((char *)this + 204);
    v16 = v50;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v40);
    v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, __int64, int *, __int64 *))(*(_QWORD *)v16 + 72LL))(
            v16,
            &v41,
            v48,
            v43,
            v44,
            v40);
    LastError = v17;
    if ( v17 < 0 )
    {
      v18 = 232LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v17);
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v40);
      goto LABEL_58;
    }
    v41 = *(_OWORD *)((char *)this + 204);
    v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v37 + 80LL))(v37, &v41, *(_QWORD *)v44);
    LastError = v17;
    if ( v17 < 0 )
    {
      v18 = 233LL;
      goto LABEL_29;
    }
    v39 = 0LL;
    v19 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
            (_QWORD *)this + 34,
            &v39);
    LastError = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEC,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      goto LABEL_57;
    }
    v34 = 0LL;
    v20 = v39;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 80LL))(v20, &v34);
    LastError = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF0,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v21);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_56;
    }
    v33 = 0LL;
    v22 = *((_QWORD *)this + 34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v23 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v22 + 48LL))(
            v22,
            &v33);
    LastError = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v23);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      goto LABEL_55;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v24 = (**v33)(v33, &GUID_33f8a013_5341_40c9_86ca_273ac031c7f6, &v32);
    LastError = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF6,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v24);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_54;
    }
    v51 = 0LL;
    v25 = v32;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    v26 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v25 + 24LL))(
            v25,
            &v51);
    LastError = v26;
    if ( v26 < 0 )
    {
      v27 = 249LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v26);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      goto LABEL_53;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
    v26 = (**v51)(v51, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, (char *)this + 360);
    LastError = v26;
    if ( v26 < 0 )
    {
      v27 = 250LL;
      goto LABEL_44;
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 30) + 128LL))(
            *((_QWORD *)this + 30),
            *((_QWORD *)this + 45),
            1LL);
    LastError = v26;
    if ( v26 < 0 )
    {
      v27 = 251LL;
      goto LABEL_44;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 24LL))(*((_QWORD *)this + 35));
    v38 = 0LL;
    v28 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            (_QWORD *)this + 49,
            &v38);
    LastError = v28;
    if ( v28 >= 0 )
    {
      v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v38 + 40LL))(v38, v34);
      LastError = v28;
      if ( v28 >= 0 )
      {
        *((_BYTE *)this + 224) = 1;
        LastError = 0;
        goto LABEL_51;
      }
      v29 = 259LL;
    }
    else
    {
      v29 = 258LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v28);
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    goto LABEL_52;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB1,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x8000FFFFLL);
LABEL_64:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v45);
  return (unsigned int)LastError;
}
