/*
 * XREFs of ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x18036E8C4
 * Callers:
 *     _lambda_b9a4c4137425b977a53e6216e3fb1690_::operator() @ 0x1800C4D44 (_lambda_b9a4c4137425b977a53e6216e3fb1690_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18003F2FC (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180046F48 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801515D8 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18015161C (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18036E618 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18036E74C (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
        const WCHAR *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // esi
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  __int64 *v19; // rax
  int v20; // eax
  const WCHAR *v21; // rbx
  int v22; // eax
  unsigned int v23; // edi
  __int64 v24; // rbx
  int v25; // eax
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rbx
  int v29; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v32; // rbx
  int v33; // eax
  ClickNoteAppPackagingHelpers::Common *v34; // rax
  const unsigned __int16 *v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  HSTRING string; // [rsp+38h] [rbp-69h] BYREF
  __int64 v41; // [rsp+40h] [rbp-61h] BYREF
  HSTRING v42; // [rsp+48h] [rbp-59h] BYREF
  __int64 v43; // [rsp+50h] [rbp-51h] BYREF
  __int64 v44; // [rsp+58h] [rbp-49h] BYREF
  const WCHAR *v45; // [rsp+60h] [rbp-41h] BYREF
  __int64 v46; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v47; // [rsp+70h] [rbp-31h] BYREF
  int v48; // [rsp+74h] [rbp-2Dh] BYREF
  unsigned int v49; // [rsp+78h] [rbp-29h] BYREF
  unsigned int v50; // [rsp+7Ch] [rbp-25h] BYREF
  __int64 v51; // [rsp+80h] [rbp-21h] BYREF
  __int64 v52; // [rsp+88h] [rbp-19h] BYREF
  __int64 v53; // [rsp+90h] [rbp-11h] BYREF
  __int64 v54; // [rsp+98h] [rbp-9h] BYREF
  __int64 v55[2]; // [rsp+A0h] [rbp-1h] BYREF
  HSTRING_HEADER v56; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v57; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v55[1] = -2LL;
  v45 = this;
  v55[0] = 0LL;
  v57 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v56,
    L"Windows.Internal.StateRepository.PackageFamily",
    0x2Fu,
    0x2Eu);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
         v57,
         v55);
  v6 = v4;
  v57 = 0LL;
  if ( v4 >= 0 )
  {
    v52 = 0LL;
    v7 = v55[0];
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v56, &v45, v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 128LL))(v7, *(_QWORD *)(v8 + 24), &v52);
    v6 = v9;
    v57 = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v9);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      goto LABEL_38;
    }
    v54 = 0LL;
    v57 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v56,
      L"Windows.Internal.StateRepository.Package",
      0x29u,
      0x28u);
    v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
            v57,
            &v54);
    v6 = v10;
    v57 = 0LL;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v10);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      goto LABEL_37;
    }
    v51 = 0LL;
    v11 = v54;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 208LL))(v11, v52, &v51);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v12);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      goto LABEL_36;
    }
    v53 = 0LL;
    v57 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v56,
      L"Windows.Internal.StateRepository.ApplicationResourceResolver",
      0x3Du,
      0x3Cu);
    v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
            v57,
            &v53);
    v6 = v13;
    v57 = 0LL;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v51 + 56LL))(v51, &v50);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v15 = 0;
        if ( v50 )
        {
          while ( 1 )
          {
            v44 = 0LL;
            v16 = v51;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
            v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v15, &v44);
            v6 = v17;
            if ( v17 < 0 )
              break;
            v17 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v44 + 208LL))(v44, &v47);
            v6 = v17;
            if ( v17 < 0 )
            {
              v39 = 65LL;
              goto LABEL_61;
            }
            if ( v47 <= 0x20 )
            {
              v18 = 0x100010002LL;
              if ( _bittest64(&v18, v47) )
              {
                v45 = 0LL;
                v19 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                   (HSTRING *)&v56,
                                   L"Windows.Internal.StateRepository.Application");
                v20 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                        *v19,
                        (__int64 *)&v45);
                v6 = v20;
                if ( v20 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x48,
                    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                    (const char *)(unsigned int)v20);
                  goto LABEL_58;
                }
                v43 = 0LL;
                v21 = v45;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                v22 = (*(__int64 (__fastcall **)(const WCHAR *, __int64, __int64 *))(*(_QWORD *)v21 + 144LL))(
                        v21,
                        v44,
                        &v43);
                v6 = v22;
                if ( v22 < 0 )
                {
                  v38 = 74LL;
                  goto LABEL_55;
                }
                v22 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v43 + 56LL))(v43, &v49);
                v6 = v22;
                if ( v22 < 0 )
                {
                  v38 = 76LL;
LABEL_55:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v38,
                    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                    (const char *)(unsigned int)v22);
                  goto LABEL_56;
                }
                v23 = 0;
                if ( v49 )
                {
                  while ( 1 )
                  {
                    v41 = 0LL;
                    v24 = v43;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                    v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 48LL))(
                            v24,
                            v23,
                            &v41);
                    v6 = v25;
                    if ( v25 < 0 )
                      break;
                    v48 = 0;
                    v25 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 800LL))(v41, &v48);
                    v6 = v25;
                    if ( v25 < 0 )
                    {
                      v37 = 84LL;
                      goto LABEL_51;
                    }
                    if ( v48 != 1 )
                    {
                      v46 = 0LL;
                      v26 = v53;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                      v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v26 + 48LL))(
                              v26,
                              v41,
                              &v46);
                      v6 = v27;
                      if ( v27 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x5C,
                          (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                          (const char *)(unsigned int)v27);
                        goto LABEL_48;
                      }
                      string = 0LL;
                      v28 = v46;
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v29 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 48LL))(v28, &string);
                      v6 = v29;
                      if ( v29 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x5E,
                          (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                          (const char *)(unsigned int)v29);
                        goto LABEL_46;
                      }
                      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                      if ( CompareStringOrdinal(StringRawBuffer, -1, a2, -1, 1) == 2 )
                      {
                        v42 = 0LL;
                        v32 = v41;
                        WindowsDeleteString(0LL);
                        v42 = 0LL;
                        v33 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 272LL))(v32, &v42);
                        v6 = v33;
                        if ( v33 < 0 )
                        {
                          v36 = 101LL;
                        }
                        else
                        {
                          v34 = (ClickNoteAppPackagingHelpers::Common *)WindowsGetStringRawBuffer(v42, 0LL);
                          v33 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(v34, v35);
                          v6 = v33;
                          if ( v33 >= 0 )
                          {
                            WindowsDeleteString(v42);
                            v42 = 0LL;
                            WindowsDeleteString(string);
                            string = 0LL;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                            v6 = 0;
                            goto LABEL_34;
                          }
                          v36 = 102LL;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v36,
                          (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                          (const char *)(unsigned int)v33);
                        WindowsDeleteString(v42);
                        v42 = 0LL;
LABEL_46:
                        WindowsDeleteString(string);
                        string = 0LL;
LABEL_48:
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                        goto LABEL_52;
                      }
                      WindowsDeleteString(string);
                      string = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                    if ( ++v23 >= v49 )
                      goto LABEL_31;
                  }
                  v37 = 80LL;
LABEL_51:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v37,
                    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                    (const char *)(unsigned int)v25);
LABEL_52:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
LABEL_56:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_58:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
                  goto LABEL_62;
                }
LABEL_31:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
            if ( ++v15 >= v50 )
              goto LABEL_33;
          }
          v39 = 63LL;
LABEL_61:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v39,
            (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
            (const char *)(unsigned int)v17);
LABEL_62:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        }
        else
        {
LABEL_33:
          v6 = -2147023728;
        }
        goto LABEL_34;
      }
      v14 = 59LL;
    }
    else
    {
      v14 = 55LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (const char *)(unsigned int)v13);
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    (const char *)(unsigned int)v4);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v55);
  return v6;
}
