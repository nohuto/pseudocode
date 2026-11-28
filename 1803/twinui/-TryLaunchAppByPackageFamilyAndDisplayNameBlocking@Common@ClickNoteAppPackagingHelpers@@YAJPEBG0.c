/*
 * XREFs of ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x1802ED3A8
 * Callers:
 *     _lambda_4836fff0eb1db5c6ba782e67f8cc7457_::operator() @ 0x1802ECE80 (_lambda_4836fff0eb1db5c6ba782e67f8cc7457_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180039A94 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800D88D4 (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18011BB80 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18012DD98 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802ECDB4 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x1802ED210 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
        const WCHAR *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // rbx
  int v16; // eax
  __int64 *v17; // rax
  int v18; // eax
  const WCHAR *v19; // rbx
  int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rbx
  int v25; // eax
  __int64 v26; // rbx
  int v27; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v30; // rbx
  int v31; // eax
  ClickNoteAppPackagingHelpers::Common *v32; // rax
  const unsigned __int16 *v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  HSTRING string; // [rsp+38h] [rbp-69h] BYREF
  HSTRING v39; // [rsp+40h] [rbp-61h] BYREF
  __int64 v40; // [rsp+48h] [rbp-59h] BYREF
  __int64 v41; // [rsp+50h] [rbp-51h] BYREF
  __int64 v42; // [rsp+58h] [rbp-49h] BYREF
  const WCHAR *v43; // [rsp+60h] [rbp-41h] BYREF
  __int64 v44; // [rsp+68h] [rbp-39h] BYREF
  int v45; // [rsp+70h] [rbp-31h] BYREF
  int v46; // [rsp+74h] [rbp-2Dh] BYREF
  unsigned int v47; // [rsp+78h] [rbp-29h] BYREF
  unsigned int v48; // [rsp+7Ch] [rbp-25h] BYREF
  __int64 v49; // [rsp+80h] [rbp-21h] BYREF
  __int64 v50; // [rsp+88h] [rbp-19h] BYREF
  __int64 v51; // [rsp+90h] [rbp-11h] BYREF
  __int64 v52; // [rsp+98h] [rbp-9h] BYREF
  __int64 v53[2]; // [rsp+A0h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v55; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v53[1] = -2LL;
  v43 = this;
  v53[0] = 0LL;
  v55 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.PackageFamily",
    0x2Fu,
    0x2Eu);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
         v55,
         v53);
  v5 = v4;
  v55 = 0LL;
  if ( v4 >= 0 )
  {
    v50 = 0LL;
    v6 = v53[0];
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 128LL))(v6, *(_QWORD *)(v7 + 24), &v50);
    v5 = v8;
    v55 = 0LL;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        40LL,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v8);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      goto LABEL_38;
    }
    v52 = 0LL;
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.StateRepository.Package",
      0x29u,
      0x28u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
           v55,
           &v52);
    v5 = v9;
    v55 = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        45LL,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v9);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      goto LABEL_37;
    }
    v49 = 0LL;
    v10 = v52;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 224LL))(v10, v50, &v49);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v11);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_36;
    }
    v51 = 0LL;
    v55 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.StateRepository.ApplicationResourceResolver",
      0x3Du,
      0x3Cu);
    v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
            v55,
            &v51);
    v5 = v12;
    v55 = 0LL;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v49 + 56LL))(v49, &v48);
      v5 = v12;
      if ( v12 >= 0 )
      {
        v14 = 0;
        if ( v48 )
        {
          while ( 1 )
          {
            v42 = 0LL;
            v15 = v49;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
            v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, v14, &v42);
            v5 = v16;
            if ( v16 < 0 )
              break;
            v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v42 + 240LL))(v42, &v45);
            v5 = v16;
            if ( v16 < 0 )
            {
              v37 = 63LL;
              goto LABEL_61;
            }
            if ( v45 == 1 || v45 == 16 )
            {
              v43 = 0LL;
              v17 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                 (HSTRING *)&hstringHeader,
                                 L"Windows.Internal.StateRepository.Application");
              v18 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                      *v17,
                      (__int64 *)&v43);
              v5 = v18;
              if ( v18 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  68LL,
                  (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  (const char *)(unsigned int)v18);
                goto LABEL_58;
              }
              v41 = 0LL;
              v19 = v43;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
              v20 = (*(__int64 (__fastcall **)(const WCHAR *, __int64, __int64 *))(*(_QWORD *)v19 + 144LL))(
                      v19,
                      v42,
                      &v41);
              v5 = v20;
              if ( v20 < 0 )
              {
                v36 = 70LL;
                goto LABEL_55;
              }
              v20 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v41 + 56LL))(v41, &v47);
              v5 = v20;
              if ( v20 < 0 )
              {
                v36 = 72LL;
LABEL_55:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v36,
                  (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  (const char *)(unsigned int)v20);
                goto LABEL_56;
              }
              v21 = 0;
              if ( v47 )
              {
                while ( 1 )
                {
                  v40 = 0LL;
                  v22 = v41;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                  v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, v21, &v40);
                  v5 = v23;
                  if ( v23 < 0 )
                    break;
                  v46 = 0;
                  v23 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v40 + 720LL))(v40, &v46);
                  v5 = v23;
                  if ( v23 < 0 )
                  {
                    v35 = 80LL;
                    goto LABEL_51;
                  }
                  if ( v46 != 1 )
                  {
                    v44 = 0LL;
                    v24 = v51;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                    v25 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v24 + 48LL))(
                            v24,
                            v40,
                            &v44);
                    v5 = v25;
                    if ( v25 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        88LL,
                        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                        (const char *)(unsigned int)v25);
                      goto LABEL_48;
                    }
                    string = 0LL;
                    v26 = v44;
                    WindowsDeleteString(0LL);
                    string = 0LL;
                    v27 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, &string);
                    v5 = v27;
                    if ( v27 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        90LL,
                        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                        (const char *)(unsigned int)v27);
                      goto LABEL_46;
                    }
                    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                    if ( CompareStringOrdinal(StringRawBuffer, -1, a2, -1, 1) == 2 )
                    {
                      v39 = 0LL;
                      v30 = v40;
                      WindowsDeleteString(0LL);
                      v39 = 0LL;
                      v31 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 192LL))(v30, &v39);
                      v5 = v31;
                      if ( v31 < 0 )
                      {
                        v34 = 97LL;
                      }
                      else
                      {
                        v32 = (ClickNoteAppPackagingHelpers::Common *)WindowsGetStringRawBuffer(v39, 0LL);
                        v31 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(v32, v33);
                        v5 = v31;
                        if ( v31 >= 0 )
                        {
                          WindowsDeleteString(v39);
                          v39 = 0LL;
                          WindowsDeleteString(string);
                          string = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                          v5 = 0;
                          goto LABEL_34;
                        }
                        v34 = 98LL;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        v34,
                        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                        (const char *)(unsigned int)v31);
                      WindowsDeleteString(v39);
                      v39 = 0LL;
LABEL_46:
                      WindowsDeleteString(string);
                      string = 0LL;
LABEL_48:
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                      goto LABEL_52;
                    }
                    WindowsDeleteString(string);
                    string = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                  if ( ++v21 >= v47 )
                    goto LABEL_31;
                }
                v35 = 76LL;
LABEL_51:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v35,
                  (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  (const char *)(unsigned int)v23);
LABEL_52:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
LABEL_56:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
LABEL_58:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                goto LABEL_62;
              }
LABEL_31:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
            if ( ++v14 >= v48 )
              goto LABEL_33;
          }
          v37 = 61LL;
LABEL_61:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v37,
            (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
            (const char *)(unsigned int)v16);
LABEL_62:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        }
        else
        {
LABEL_33:
          v5 = -2147023728;
        }
        goto LABEL_34;
      }
      v13 = 57LL;
    }
    else
    {
      v13 = 53LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (const char *)(unsigned int)v12);
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    38LL,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    (const char *)(unsigned int)v4);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v53);
  return v5;
}
