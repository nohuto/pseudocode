/*
 * XREFs of ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802B4E78
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1802AD750 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEA.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802B7968 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18005F78C (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A8D88 (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802B6220 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802B7514 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     ?_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z @ 0x1802B76AC (-_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z.c)
 *     ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z @ 0x1802B8D24 (-_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperie.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall ModalWindowExperienceManager::_ChangeExperiencePropertiesForView(
        ModalWindowExperienceManager *this,
        struct IApplicationFrameWrapper **a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3,
        bool a4)
{
  ModalWindowExperienceManager *v8; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  ModalWindowExperienceManager *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // ebx
  __int64 v15; // r8
  int v16; // eax
  ModalWindowExperienceManager *v17; // rcx
  struct IApplicationFrameWrapper *v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // eax
  ModalWindowExperienceManager *v26; // rcx
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // r8
  int v33; // eax
  char v34; // cl
  struct IApplicationFrameWrapper *v35; // rbx
  int v36; // eax
  unsigned __int8 v38[8]; // [rsp+38h] [rbp-69h] BYREF
  __int64 v39; // [rsp+40h] [rbp-61h] BYREF
  __int64 v40; // [rsp+48h] [rbp-59h] BYREF
  __int64 v41; // [rsp+50h] [rbp-51h] BYREF
  __int64 v42; // [rsp+58h] [rbp-49h] BYREF
  char *v43; // [rsp+60h] [rbp-41h] BYREF
  HSTRING string; // [rsp+68h] [rbp-39h] BYREF
  __int64 v45[2]; // [rsp+70h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-21h] BYREF
  __int64 v47; // [rsp+98h] [rbp-9h]
  HSTRING_HEADER v48; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v49; // [rsp+B8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v45[1] = -2LL;
  v45[0] = (__int64)a3;
  if ( a3 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a3 + 8LL))(a3);
  string = 0LL;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, HSTRING *))(*(_QWORD *)a3 + 104LL))(
         a3,
         &string) < 0 )
  {
    if ( a4 )
    {
      v11 = ModalWindowExperienceManager::_SetWindowTitle(v8, a2[1], (const unsigned __int16 *)&word_1804A8493[1]);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 1958LL;
        goto LABEL_9;
      }
    }
  }
  else
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v11 = ModalWindowExperienceManager::_SetWindowTitle(v10, a2[1], StringRawBuffer);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 1953LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_63;
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
  v43 = (char *)this + 304;
  v14 = *((_DWORD *)a2 + 22);
  if ( this != (ModalWindowExperienceManager *)-304LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
  if ( v14 == 1 )
    goto LABEL_62;
  v42 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
    v45,
    &v42);
  v41 = v42;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v41);
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ModalExperienceOption.ShouldDisplayFullscreen",
    0x2Eu,
    0x2Du);
  v16 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v41, v47, v15, v38);
  v17 = (ModalWindowExperienceManager *)v38[0];
  if ( v16 < 0 )
    v17 = 0LL;
  v47 = 0LL;
  if ( (_BYTE)v17 )
  {
    v39 = 0LL;
    v18 = a2[1];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v19 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, &v39);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1982LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v41);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v42);
      goto LABEL_63;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v39 + 112LL))(v39, 255LL, 0LL);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1985LL;
      goto LABEL_20;
    }
    v40 = 0LL;
    v21 = v39;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 144LL))(v21, &v40);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 1990LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      goto LABEL_32;
    }
    v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v40 + 64LL))(v40, 1LL, 1LL);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 1991LL;
      goto LABEL_31;
    }
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 32LL))(v40, 0LL);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 1992LL;
      goto LABEL_31;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
    v43 = (char *)this + 304;
    *((_DWORD *)a2 + 22) = 1;
    if ( this != (ModalWindowExperienceManager *)-304LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
    v22 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(this, a2[1], 1LL);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 2004LL;
      goto LABEL_31;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    goto LABEL_61;
  }
  if ( ModalWindowExperienceManager::_GetModalWindowPosition(
         v17,
         a3,
         (const struct ViewInfo *)a2,
         a4,
         (struct tagRECT *)&hstringHeader) >= 0 )
  {
    v49 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v48,
      L"ModalExperienceOption.ObscureCallerApp",
      0x27u,
      0x26u);
    v25 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v41, v49, v24, v38);
    v26 = (ModalWindowExperienceManager *)v38[0];
    if ( v25 < 0 )
      v26 = 0LL;
    v49 = 0LL;
    if ( (_BYTE)v26 )
    {
      LODWORD(v39) = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] - LODWORD(hstringHeader.Reserved.Reserved1);
      HIDWORD(v39) = *(_DWORD *)&hstringHeader.Reserved.Reserved2[12] - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4];
      v27 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 72LL))(
              a2[1],
              &v39);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7E4,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v27);
      v28 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 80LL))(
              a2[1],
              &v39);
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7E5,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v28);
      v29 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, HSTRING_HEADER *))(*(_QWORD *)a2[1] + 64LL))(
              a2[1],
              &hstringHeader);
      v12 = v29;
      if ( v29 < 0 )
      {
        v30 = 2022LL;
LABEL_51:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v29);
        goto LABEL_52;
      }
    }
    else
    {
      v29 = ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
              v26,
              (const struct ViewInfo *)a2,
              a3,
              (const struct tagRECT *)&hstringHeader,
              a4);
      v12 = v29;
      if ( v29 < 0 )
      {
        v30 = 2028LL;
        goto LABEL_51;
      }
      if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, char **))(*(_QWORD *)a3 + 184LL))(
             a3,
             &v43) >= 0 )
      {
        LODWORD(v39) = (int)*(float *)&v43;
        HIDWORD(v39) = (int)*((float *)&v43 + 1);
        v31 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 80LL))(
                a2[1],
                &v39);
        if ( v31 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7F1,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v31);
      }
      v29 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, HSTRING_HEADER *))(*(_QWORD *)a2[1] + 64LL))(
              a2[1],
              &hstringHeader);
      v12 = v29;
      if ( v29 < 0 )
      {
        v30 = 2035LL;
        goto LABEL_51;
      }
      v40 = v42;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v40);
      v49 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v48,
        L"ModalExperienceOption.ForceFitWindowToWorkArea",
        0x2Fu,
        0x2Eu);
      v33 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v40, v49, v32, v38);
      v34 = v38[0];
      if ( v33 < 0 )
        v34 = 1;
      v49 = 0LL;
      if ( v34 )
      {
        v39 = 0LL;
        v35 = a2[1];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        if ( (*(int (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v35 + 32LL))(v35, &v39) >= 0 )
        {
          v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 96LL))(v39);
          if ( v36 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x7FF,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v36);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v40);
    }
  }
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v41);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v42);
LABEL_62:
  v12 = 0;
LABEL_63:
  if ( string )
    WindowsDeleteString(string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
  return v12;
}
