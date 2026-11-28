/*
 * XREFs of ?Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x18025B394
 * Callers:
 *     ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x18025AF68 (-GetSessionInfo@AppList@GamingAudio@@AEAAXV-$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180020610 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180035098 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18003F2FC (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18004FA9C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18004FB54 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005255C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801CC4DC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall GamingAudio::SessionInfoItem::Init(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        _QWORD *a3)
{
  __int64 *v6; // rax
  int v7; // ebx
  __int64 v8; // rdx
  DWORD *v9; // r12
  int v10; // eax
  int v11; // eax
  HRESULT v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // rdi
  int v18; // eax
  int v19; // eax
  char *v20; // rax
  char *v21; // r15
  BOOL v22; // eax
  int v23; // eax
  unsigned int v24; // r8d
  LPARAM v25; // rdi
  HSTRING_HEADER *v26; // rbx
  int v27; // eax
  __int64 v28; // rbx
  int ActivationFactory; // eax
  HSTRING v30; // r8
  HSTRING *v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rcx
  _WORD *v34; // rdi
  HSTRING v35; // r8
  Microsoft::WRL::Wrappers::Details **v36; // rbx
  HSTRING v37; // r8
  HRESULT v38; // eax
  HSTRING v39; // r8
  unsigned __int64 v40; // rax
  int v41; // eax
  int v42; // eax
  __int64 v43; // rdx
  LPARAM v44; // rcx
  __int64 v45; // rbx
  __int64 dwSize; // [rsp+38h] [rbp-D0h] BYREF
  UINT32 packageFullNameLength[2]; // [rsp+40h] [rbp-C8h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v50; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+70h] [rbp-98h] BYREF
  __int64 v55; // [rsp+78h] [rbp-90h] BYREF
  __int64 v56[3]; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-70h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-58h]
  WCHAR v59[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  v56[1] = -2LL;
  lParam = a1 + 760;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&lParam);
  v7 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(a2, v6);
  if ( v7 >= 0 )
  {
    *(_QWORD *)(a1 + 768) = a2;
    v9 = (DWORD *)(a1 + 48);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a3 + 112LL))(*a3, a1 + 48);
    if ( v7 < 0 )
    {
      v8 = 293LL;
      goto LABEL_3;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a3 + 24LL))(*a3, a1 + 84);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x126,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v10);
    *(_DWORD *)(a1 + 72) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 120LL))(*a3) == 0;
    pv = 0LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)*a3 + 32LL))(*a3, &pv);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12B,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v11);
    if ( pv )
    {
      v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)(a1 + 56), (const WCHAR **)&pv);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12F,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          (const char *)(unsigned int)v12);
      CoTaskMemFree(pv);
    }
    v56[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v56);
    v13 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a3)(
            *a3,
            &GUID_1167b081_0746_45f0_9ecd_97cc50de3a1f,
            v56);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 309LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v13);
LABEL_75:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v56);
      return (unsigned int)v7;
    }
    LODWORD(v51) = 0;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v56[0] + 152LL))(v56[0], &v51);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x138,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v15);
    if ( *(_DWORD *)(a1 + 84) == 2 || (v16 = 1, (v51 & 0x200000) != 0) )
      v16 = 0;
    *(_DWORD *)(a1 + 80) = v16;
    v17 = (_QWORD *)(a1 + 744);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 744));
    v13 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a3)(
            *a3,
            &GUID_87ce5498_68d6_44e5_9215_6da47ef883d8,
            a1 + 744);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 317LL;
      goto LABEL_23;
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v17 + 32LL))(*v17, a1 + 64);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13E,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v18);
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v17 + 48LL))(*v17, a1 + 68);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13F,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v19);
    if ( *v9 )
    {
      v20 = (char *)OpenProcess(0x1000u, 0, *v9);
      v21 = v20;
      v56[2] = (__int64)v20;
      if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v22 = IsImmersiveProcess(v20);
        *(_DWORD *)(a1 + 76) = v22;
        if ( v22 )
        {
          packageFullNameLength[0] = 65;
          if ( !GetPackageFullName(v21, packageFullNameLength, (PWSTR)(a1 + 88)) )
          {
            lParam = 0LL;
            v55 = 0LL;
            v54 = 0LL;
            v53 = 0LL;
            v58 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Internal.StateRepository.Package",
              0x29u,
              0x28u);
            v23 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
                    v58,
                    &lParam);
            v58 = 0LL;
            if ( v23 >= 0 )
            {
              v25 = lParam;
              v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)(a1 + 88), v24);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
              v27 = (*(__int64 (__fastcall **)(LPARAM, PVOID, __int64 *))(*(_QWORD *)v25 + 176LL))(
                      v25,
                      v26[1].Reserved.Reserved1,
                      &v55);
              v58 = 0LL;
              if ( v27 >= 0 )
              {
                v58 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &hstringHeader,
                  L"Windows.Internal.StateRepository.PackageResourceResolver",
                  0x39u,
                  0x38u);
                v28 = v58;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                ActivationFactory = RoGetActivationFactory(v28, &GUID_cb4720b3_052a_4478_b348_29a7cf0d828e, &v54);
                v58 = 0LL;
                if ( ActivationFactory >= 0
                  && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v54 + 48LL))(v54, v55, &v53) >= 0 )
                {
                  v31 = (HSTRING *)(a1 + 56);
                  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                        *(Microsoft::WRL::Wrappers::Details **)(a1 + 56),
                                        0LL,
                                        v30) )
                  {
                    v32 = v53;
                    WindowsDeleteString(*v31);
                    *v31 = 0LL;
                    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 48LL))(v32, a1 + 56);
                  }
                }
              }
            }
            v33 = v53;
            if ( v53 )
            {
              v53 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&lParam);
          }
        }
        LODWORD(dwSize) = 261;
        v34 = (_WORD *)(a1 + 218);
        if ( !QueryFullProcessImageNameW(v21, 0, (LPWSTR)(a1 + 218), (PDWORD)&dwSize) )
        {
          *v34 = 0;
          *(_DWORD *)(a1 + 80) = 0;
        }
        v36 = (Microsoft::WRL::Wrappers::Details **)(a1 + 56);
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                              *(Microsoft::WRL::Wrappers::Details **)(a1 + 56),
                              0LL,
                              v35) )
        {
          lParam = 0LL;
          v50 = 0LL;
          LODWORD(lParam) = *v9;
          EnumWindows((WNDENUMPROC)GamingAudio::EnumWindowsProc, (LPARAM)&lParam);
          if ( v50 )
          {
            v38 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)(a1 + 56), (const WCHAR **)&v50);
            if ( v38 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x182,
                (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                (const char *)(unsigned int)v38);
            CoTaskMemFree(v50);
          }
        }
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(*v36, 0LL, v37) )
        {
          v59[0] = 0;
          packageFullNameLength[0] = 261;
          if ( (unsigned int)SHGetFileDescriptionW(a1 + 218, 0LL, 0LL, v59, packageFullNameLength) )
          {
            v40 = -1LL;
            do
              ++v40;
            while ( v59[v40] );
            v41 = v40 > 0xFFFFFFFF
                ? -2147024362
                : Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 56), v59, v40);
            if ( v41 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x18F,
                (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                (const char *)(unsigned int)v41);
          }
        }
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(*v36, 0LL, v39)
          && !*v34
          && !*(_DWORD *)(a1 + 72) )
        {
          *(_DWORD *)(a1 + 80) = 0;
        }
      }
      if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v21);
    }
    if ( *(_DWORD *)(a1 + 80) )
    {
      dwSize = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSize);
      v42 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a3)(
              *a3,
              &GUID_f4b1a599_7266_4319_a8ca_e70acb11e8cd,
              &dwSize);
      v7 = v42;
      if ( v42 < 0 )
      {
        v43 = 417LL;
LABEL_66:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v43,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          (const char *)(unsigned int)v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSize);
        goto LABEL_75;
      }
      v44 = *(_QWORD *)(a1 + 752);
      v45 = dwSize;
      if ( v44 != dwSize )
      {
        if ( dwSize )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)dwSize + 8LL))(dwSize);
          v44 = *(_QWORD *)(a1 + 752);
        }
        lParam = v44;
        *(_QWORD *)(a1 + 752) = v45;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&lParam);
        v44 = *(_QWORD *)(a1 + 752);
      }
      v42 = (*(__int64 (__fastcall **)(LPARAM, __int64))(*(_QWORD *)v44 + 80LL))(v44, a1);
      v7 = v42;
      if ( v42 < 0 )
      {
        v43 = 422LL;
        goto LABEL_66;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSize);
    }
    v7 = 0;
    goto LABEL_75;
  }
  v8 = 289LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
