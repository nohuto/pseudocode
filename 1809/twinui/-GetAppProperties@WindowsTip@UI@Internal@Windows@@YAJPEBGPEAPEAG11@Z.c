/*
 * XREFs of ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x1803AF894
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B29BC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800218C8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800585FC (--$GetActivationFactory@V-$ComPtr@UIPackagedUnifiedTileIdentifierFactory@UnifiedTile@Shell@Windo.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009428C (--$GetActivationFactory@V-$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18026A47C (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUnifiedTileManager@UnifiedTile@Shell@WindowsInternal@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803ADD10 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVUnifiedTileManager@UnifiedTile@Shell.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ @ 0x1803AE3B4 (--1MRTHelperBase@ShellMRTHelper@@QEAA@XZ.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803B2850 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetAppProperties(
        Windows::Internal::UI::WindowsTip *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rbx
  unsigned int v24; // r8d
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rbx
  int v28; // eax
  __int64 v29; // rbx
  int v30; // eax
  __int64 v31; // rbx
  int v32; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  int v34; // eax
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // rbx
  int v40; // eax
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // rbx
  int v44; // eax
  const unsigned __int16 *v45; // rax
  int v46; // eax
  const unsigned __int16 *v47; // rax
  int v48; // eax
  unsigned __int16 *v49; // rcx
  _BYTE v51[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v53; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v54; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v55; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+68h] [rbp-98h] BYREF
  __int64 v59; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+78h] [rbp-88h] BYREF
  __int64 v61; // [rsp+80h] [rbp-80h] BYREF
  __int64 v62; // [rsp+88h] [rbp-78h] BYREF
  __int64 v63; // [rsp+90h] [rbp-70h] BYREF
  __int64 v64; // [rsp+98h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v66; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h]
  __int128 v69; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v70; // [rsp+D0h] [rbp-30h]
  __int64 v71; // [rsp+D8h] [rbp-28h]
  __int64 v72; // [rsp+E0h] [rbp-20h]
  __int64 v73; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v74; // [rsp+F0h] [rbp-10h]
  __int128 v75; // [rsp+100h] [rbp+0h]
  __int64 v76; // [rsp+110h] [rbp+10h]
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+20h] BYREF
  __int64 v78; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v53 = (unsigned __int16 *)this;
  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v65 = 0LL;
  v78 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"WindowsInternal.Shell.UnifiedTile.UnifiedTileManager",
    0x35u,
    0x34u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>>(
         v78,
         &v65);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v65;
    v59 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, 3LL, 1LL, &v59);
    v8 = v10;
    if ( v10 < 0 )
    {
      v13 = 510LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v10);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
      goto LABEL_63;
    }
    v10 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>,Windows::Foundation::IAsyncOperation<WindowsInternal::Shell::UnifiedTile::UnifiedTileManager *>>(
            v59,
            v11,
            v12);
    v8 = v10;
    if ( v10 < 0 )
    {
      v13 = 511LL;
      goto LABEL_7;
    }
    v14 = v59;
    v58 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v58);
    v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, &v58);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x202,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v15);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v58);
      goto LABEL_62;
    }
    v16 = v58;
    v63 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 80LL))(v16, &v63);
    v8 = v17;
    if ( v17 < 0 )
    {
      v19 = 517LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v17);
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      goto LABEL_61;
    }
    v17 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
            v63,
            0xFFFFFFFF,
            v18);
    v8 = v17;
    if ( v17 < 0 )
    {
      v19 = 518LL;
      goto LABEL_14;
    }
    v57 = 0LL;
    v62 = 0LL;
    v64 = 0LL;
    v78 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"WindowsInternal.Shell.UnifiedTile.PackagedUnifiedTileIdentifier",
      0x40u,
      0x3Fu);
    v20 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifierFactory>>(
            v78,
            &v64);
    v8 = v20;
    if ( v20 < 0 )
    {
      v21 = (unsigned int)v20;
      v22 = 524LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)v21);
LABEL_59:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      goto LABEL_60;
    }
    v23 = v64;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (__int64)&hstringHeader,
            (const WCHAR **)&v53,
            v24);
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 48LL))(
            v23,
            *(_QWORD *)(v25 + 24),
            &v62);
    v8 = v26;
    if ( v26 < 0 )
    {
      v21 = (unsigned int)v26;
      v22 = 526LL;
      goto LABEL_23;
    }
    v27 = v58;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v27 + 72LL))(v27, v62, &v57);
    v8 = v28;
    if ( v28 < 0 )
    {
      v21 = (unsigned int)v28;
      v22 = 527LL;
      goto LABEL_23;
    }
    v29 = v57;
    if ( !v57 )
    {
      v8 = -2147023728;
      v22 = 528LL;
      v21 = 2147943568LL;
      goto LABEL_23;
    }
    v52 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    v30 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 56LL))(v29, &v52);
    v8 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x213,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v30);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      goto LABEL_59;
    }
    v31 = v52;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v32 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 48LL))(v31, &string);
    v8 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x216,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v32);
LABEL_57:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_58;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&hstringHeader,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v34;
    if ( v34 >= 0 )
    {
      v34 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v52 + 72LL))(v52, v51);
      v8 = v34;
      if ( v34 >= 0 )
      {
        v66 = 0LL;
        v67 = 0LL;
        v68 = 0LL;
        v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v66,
                (size_t *)L"#%02x%02x%02x%02x",
                v51[0],
                v51[1],
                v51[2],
                v51[3]);
        v8 = v36;
        if ( v36 >= 0 )
        {
          v37 = v57;
          v61 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
          v38 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 104LL))(v37, &v61);
          v8 = v38;
          if ( v38 >= 0 )
          {
            v39 = v52;
            v60 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
            v40 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 64LL))(v39, &v60);
            v8 = v40;
            if ( v40 >= 0 )
            {
              v41 = v60;
              v55 = 0LL;
              WindowsDeleteString(0LL);
              v55 = 0LL;
              v42 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v41 + 56LL))(v41, &v55);
              v8 = v42;
              if ( v42 >= 0 )
              {
                v43 = v61;
                v54 = 0LL;
                WindowsDeleteString(0LL);
                v54 = 0LL;
                v44 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v43 + 56LL))(v43, &v54);
                v8 = v44;
                if ( v44 >= 0 )
                {
                  v69 = 0LL;
                  v74 = 0LL;
                  v75 = 0LL;
                  v70 = 0LL;
                  v71 = 0LL;
                  v72 = 0LL;
                  v73 = 0LL;
                  v76 = 0LL;
                  v45 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v54, 0LL);
                  *(_WORD *)((char *)&v72 + 5) = 1;
                  v46 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)&v73,
                          v45,
                          0xFFFFFFFFFFFFFFFFuLL);
                  if ( v46 < 0 )
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x16,
                      (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
                      (const char *)(unsigned int)v46);
                  HIBYTE(v72) = 1;
                  v53 = 0LL;
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                    (void **)&v53,
                    0LL);
                  v47 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v55, 0LL);
                  v48 = ShellMRTHelper::MRTHelperBase::ResolvePath((ShellMRTHelper::MRTHelperBase *)&v69, v47, &v53);
                  v8 = v48;
                  if ( v48 >= 0 )
                  {
                    v49 = 0LL;
                    *(_QWORD *)a2 = hstringHeader.Reserved.Reserved1;
                    v8 = 0;
                    *a4 = v66;
                    *a3 = v53;
                    memset(&hstringHeader, 0, sizeof(hstringHeader));
                    v66 = 0LL;
                    v68 = 0LL;
                    v67 = 0LL;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x233,
                      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                      (const char *)(unsigned int)v48);
                    v49 = v53;
                  }
                  if ( v49 )
                    CoTaskMemFree(v49);
                  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v69);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x22C,
                    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                    (const char *)(unsigned int)v44);
                }
                WindowsDeleteString(v54);
                v54 = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x229,
                  (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                  (const char *)(unsigned int)v42);
              }
              WindowsDeleteString(v55);
              v55 = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x226,
                (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (const char *)(unsigned int)v40);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x222,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v38);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21F,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v36);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v66);
        goto LABEL_56;
      }
      v35 = 540LL;
    }
    else
    {
      v35 = 537LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v34);
LABEL_56:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_57;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1FB,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v7);
LABEL_63:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
  return v8;
}
