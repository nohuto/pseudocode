/*
 * XREFs of ?Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x18023777C
 * Callers:
 *     ?GetSessionInfo@AppList@GamingAudio@@AEAAXV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x180237350 (-GetSessionInfo@AppList@GamingAudio@@AEAAXV-$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18002728C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18003C49C (--$ActivateInstance@V-$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@F.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18004B174 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18004B4C8 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180085D20 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18008E72C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801AFB34 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 */

// Hidden C++ exception states: #wind=9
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
  __int64 v25; // rdi
  HSTRING_HEADER *v26; // rbx
  int v27; // eax
  HSTRING v28; // r8
  HSTRING *v29; // rdi
  __int64 v30; // rbx
  _WORD *v31; // rdi
  HSTRING v32; // r8
  Microsoft::WRL::Wrappers::Details **v33; // rbx
  HSTRING v34; // r8
  HRESULT v35; // eax
  HSTRING v36; // r8
  unsigned __int64 v37; // rax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 dwSize; // [rsp+38h] [rbp-D0h] BYREF
  UINT32 packageFullNameLength; // [rsp+40h] [rbp-C8h] BYREF
  UINT32 packageFullNameLength_8[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+68h] [rbp-A0h] BYREF
  int (__fastcall ***v50)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-98h] BYREF
  __int64 v51[3]; // [rsp+78h] [rbp-90h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-78h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-60h]
  WCHAR v54[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  v51[1] = -2LL;
  *(_QWORD *)packageFullNameLength_8 = a1 + 760;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)packageFullNameLength_8);
  v7 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(a2, v6);
  if ( v7 >= 0 )
  {
    *(_QWORD *)(a1 + 768) = a2;
    v9 = (DWORD *)(a1 + 48);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a3 + 112LL))(*a3, a1 + 48);
    if ( v7 < 0 )
    {
      v8 = 286LL;
      goto LABEL_3;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a3 + 24LL))(*a3, a1 + 84);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11F,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v10);
    *(_DWORD *)(a1 + 72) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 120LL))(*a3) == 0;
    pv = 0LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)*a3 + 32LL))(*a3, &pv);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x124,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v11);
    if ( pv )
    {
      v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)(a1 + 56), (const WCHAR **)&pv);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x128,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          (const char *)(unsigned int)v12);
      CoTaskMemFree(pv);
    }
    v51[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v51);
    v13 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a3)(
            *a3,
            &GUID_1167b081_0746_45f0_9ecd_97cc50de3a1f,
            v51);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 302LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v13);
LABEL_72:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v51);
      return (unsigned int)v7;
    }
    LODWORD(v47) = 0;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v51[0] + 152LL))(v51[0], &v47);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x131,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v15);
    if ( *(_DWORD *)(a1 + 84) == 2 || (v16 = 1, (v47 & 0x200000) != 0) )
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
      v14 = 310LL;
      goto LABEL_23;
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v17 + 32LL))(*v17, a1 + 64);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x137,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v18);
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v17 + 48LL))(*v17, a1 + 68);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x138,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)(unsigned int)v19);
    if ( *v9 )
    {
      v20 = (char *)OpenProcess(0x1000u, 0, *v9);
      v21 = v20;
      v51[2] = (__int64)v20;
      if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v22 = IsImmersiveProcess(v20);
        *(_DWORD *)(a1 + 76) = v22;
        if ( v22 )
        {
          packageFullNameLength = 65;
          if ( !GetPackageFullName(v21, &packageFullNameLength, (PWSTR)(a1 + 88)) )
          {
            *(_QWORD *)packageFullNameLength_8 = 0LL;
            v50 = 0LL;
            v49 = 0LL;
            v53 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Management.Deployment.PackageManager",
              0x2Du,
              0x2Cu);
            v23 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
                    v53,
                    (__int64 *)packageFullNameLength_8);
            v53 = 0LL;
            if ( v23 >= 0 )
            {
              v25 = *(_QWORD *)packageFullNameLength_8;
              v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)(a1 + 88), v24);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
              v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v25 + 168LL))(
                      v25,
                      0LL,
                      v26[1].Reserved.Reserved1,
                      &v50);
              v53 = 0LL;
              if ( v27 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
                if ( (**v50)(v50, &GUID_a6612fb6_7688_4ace_95fb_359538e7aa01, &v49) >= 0 )
                {
                  v29 = (HSTRING *)(a1 + 56);
                  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                        *(Microsoft::WRL::Wrappers::Details **)(a1 + 56),
                                        0LL,
                                        v28) )
                  {
                    v30 = v49;
                    WindowsDeleteString(*v29);
                    *v29 = 0LL;
                    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 48LL))(v30, a1 + 56);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)packageFullNameLength_8);
          }
        }
        LODWORD(dwSize) = 261;
        v31 = (_WORD *)(a1 + 218);
        if ( !QueryFullProcessImageNameW(v21, 0, (LPWSTR)(a1 + 218), (PDWORD)&dwSize) )
        {
          *v31 = 0;
          *(_DWORD *)(a1 + 80) = 0;
        }
        v33 = (Microsoft::WRL::Wrappers::Details **)(a1 + 56);
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                              *(Microsoft::WRL::Wrappers::Details **)(a1 + 56),
                              0LL,
                              v32) )
        {
          *(_OWORD *)packageFullNameLength_8 = 0LL;
          packageFullNameLength_8[0] = *v9;
          EnumWindows((WNDENUMPROC)GamingAudio::EnumWindowsProc, (LPARAM)packageFullNameLength_8);
          if ( *(_QWORD *)&packageFullNameLength_8[2] )
          {
            v35 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
                    (HSTRING *)(a1 + 56),
                    (const WCHAR **)&packageFullNameLength_8[2]);
            if ( v35 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x177,
                (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                (const char *)(unsigned int)v35);
            CoTaskMemFree(*(LPVOID *)&packageFullNameLength_8[2]);
          }
        }
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(*v33, 0LL, v34) )
        {
          v54[0] = 0;
          packageFullNameLength = 261;
          if ( (unsigned int)SHGetFileDescriptionW(a1 + 218, 0LL, 0LL, v54, &packageFullNameLength) )
          {
            v37 = -1LL;
            do
              ++v37;
            while ( v54[v37] );
            v38 = v37 > 0xFFFFFFFF
                ? -2147024362
                : Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 56), v54, v37);
            if ( v38 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x184,
                (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                (const char *)(unsigned int)v38);
          }
        }
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(*v33, 0LL, v36)
          && !*v31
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
      v39 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a3)(
              *a3,
              &GUID_f4b1a599_7266_4319_a8ca_e70acb11e8cd,
              &dwSize);
      v7 = v39;
      if ( v39 < 0 )
      {
        v40 = 406LL;
LABEL_63:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
          (const char *)(unsigned int)v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSize);
        goto LABEL_72;
      }
      v41 = *(_QWORD *)(a1 + 752);
      v42 = dwSize;
      if ( v41 != dwSize )
      {
        if ( dwSize )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)dwSize + 8LL))(dwSize);
          v41 = *(_QWORD *)(a1 + 752);
        }
        *(_QWORD *)packageFullNameLength_8 = v41;
        *(_QWORD *)(a1 + 752) = v42;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)packageFullNameLength_8);
        v41 = *(_QWORD *)(a1 + 752);
      }
      v39 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v41 + 80LL))(v41, a1);
      v7 = v39;
      if ( v39 < 0 )
      {
        v40 = 411LL;
        goto LABEL_63;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSize);
    }
    v7 = 0;
    goto LABEL_72;
  }
  v8 = 282LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
