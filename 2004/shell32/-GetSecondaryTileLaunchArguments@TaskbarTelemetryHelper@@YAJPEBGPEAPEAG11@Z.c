/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x18047381C
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180474628 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x18047649C (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180477F4C (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AAFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1803EF958 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z @ 0x180470C88 (--$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x18047291C (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x180475624 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v6; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  int v8; // ebx
  void *v9; // rcx
  __int64 v11; // rbx
  int ActivationFactory; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  unsigned int v18; // r8d
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, PVOID); // rsi
  void *v21; // rdi
  HSTRING_HEADER *v22; // rax
  int v23; // eax
  void *v24; // rcx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 *); // rsi
  __int64 v27; // rdx
  unsigned int v28; // r8d
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, PVOID); // r14
  void *v31; // rsi
  HSTRING_HEADER *v32; // rax
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, _QWORD, __int64, __int64 *); // r14
  __int64 v36; // rdx
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, _QWORD, _QWORD); // r14
  int v39; // eax
  __int64 (__fastcall ***v40)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v41)(_QWORD, GUID *, __int64 *); // r14
  int v42; // eax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, HSTRING *); // r14
  int v45; // eax
  PVOID Reserved1; // rbx
  unsigned __int16 *v47; // r14
  unsigned __int16 *v48; // r15
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v50; // rax
  LPWSTR *v51; // r13
  int v52; // ecx
  int v53; // r15d
  const unsigned __int16 **v54; // r14
  char *v55; // rax
  unsigned __int16 *v56; // rdx
  int v57; // r9d
  int v58; // r8d
  int v59; // eax
  const wchar_t *v60; // rcx
  unsigned __int64 v61; // rax
  wchar_t *v62; // rax
  __int64 v63; // rcx
  const wchar_t *v64; // rbx
  wchar_t *v65; // rax
  int v66; // eax
  int v67; // eax
  char *v68; // r9
  int v69; // r8d
  int v70; // edx
  int v71; // eax
  __int64 v74; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v75; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v76; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v77; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  int pNumArgs; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall ***v81)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-88h] BYREF
  LPVOID v82; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v84; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-68h] BYREF
  __int64 v86; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v87; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v88; // [rsp+C0h] [rbp-40h]
  __int64 v89; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v90; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v91; // [rsp+D8h] [rbp-28h]
  __int64 v92; // [rsp+E0h] [rbp-20h]
  int v93; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
    return 2147943569LL;
  v82 = 0LL;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v82,
    0LL);
  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                 Str,
                                                                 (unsigned __int16 *)&v82,
                                                                 (unsigned __int16 **)&pv,
                                                                 v6);
  v8 = AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier;
  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
    goto LABEL_5;
  }
  v75 = 0LL;
  v86 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v11 = v86;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
  ActivationFactory = RoGetActivationFactory(v11, &GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, &v75);
  v8 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)ActivationFactory);
LABEL_12:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
LABEL_5:
    if ( pv )
      CoTaskMemFree(pv);
    v9 = v82;
    if ( v82 )
LABEL_8:
      CoTaskMemFree(v9);
    return (unsigned int)v8;
  }
  v76 = 0LL;
  v13 = v75;
  v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v75 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
  v15 = v14(v13, 0LL, &v76);
  v8 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v15);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
    goto LABEL_12;
  }
  v74 = 0LL;
  v86 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v16 = v86;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
  v17 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v16, &v74);
  v8 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
    goto LABEL_15;
  }
  v19 = v74;
  v20 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v74 + 88LL);
  v21 = v82;
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v82, v18);
  v23 = v20(v19, v22[1].Reserved.Reserved1);
  v8 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v23);
    goto LABEL_20;
  }
  v77 = 0LL;
  v25 = v74;
  v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v74 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
  v8 = v26(v25, &v77);
  if ( v8 < 0 )
  {
    v27 = 50LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
LABEL_20:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
    v24 = pv;
    if ( pv )
      goto LABEL_21;
    goto LABEL_22;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v77 + 104LL))(v77, 1LL);
  if ( v8 < 0 )
  {
    v27 = 52LL;
    goto LABEL_26;
  }
  v29 = v74;
  v30 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v74 + 104LL);
  v31 = pv;
  v82 = pv;
  v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v82, v28);
  v33 = v30(v29, v32[1].Reserved.Reserved1);
  v8 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v33);
    goto LABEL_31;
  }
  v78 = 0LL;
  v34 = v76;
  v35 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v76 + 56LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v78);
  v8 = v35(v34, 0LL, v74, &v78);
  if ( v8 < 0 )
  {
    v36 = 56LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v8);
    goto LABEL_36;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v78 + 56LL))(v78, &v93);
  if ( v8 < 0 )
  {
    v36 = 59LL;
    goto LABEL_35;
  }
  if ( v93 != 1 )
  {
    v8 = -2147024883;
    v36 = 60LL;
    goto LABEL_35;
  }
  v81 = 0LL;
  v37 = v78;
  v38 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v78 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v81);
  v39 = v38(v37, 0LL, &v81);
  v8 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v39);
    goto LABEL_43;
  }
  v84 = 0LL;
  v40 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v81;
  v41 = **v81;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v84);
  v42 = v41(v40, &GUID_d5eea516_5cff_4341_9540_5246cd4352c8, &v84);
  v8 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v42);
    goto LABEL_46;
  }
  v43 = v84;
  v44 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v84 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v45 = v44(v43, &string);
  v8 = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
      (const char *)(unsigned int)v45);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_46;
  }
  Reserved1 = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v47 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v48 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v50 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v51 = v50;
  if ( !v50 || (v52 = pNumArgs, pNumArgs <= 0) )
  {
LABEL_78:
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    *(_QWORD *)a2 = Reserved1;
    v87 = 0LL;
    v89 = 0LL;
    v88 = 0LL;
    *a3 = v47;
    v90 = 0LL;
    v92 = 0LL;
    v91 = 0LL;
    *a4 = v48;
    if ( v51 )
      LocalFree(v51);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v84);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v81);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v78);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
    if ( v31 )
      CoTaskMemFree(v31);
    if ( v21 )
      CoTaskMemFree(v21);
    return 0LL;
  }
  v53 = 1;
  v54 = (const unsigned __int16 **)(v50 + 2);
  while ( 1 )
  {
    v55 = (char *)*(v54 - 2);
    v56 = (unsigned __int16 *)v55;
    do
    {
      v57 = *(unsigned __int16 *)((char *)v56 + (char *)L"-url" - v55);
      v58 = *v56 - v57;
      if ( v58 )
        break;
      ++v56;
    }
    while ( v57 );
    if ( v58 )
      break;
    if ( v53 + 1 < v52 )
    {
      v59 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&hstringHeader,
              *v54,
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v59;
      if ( v59 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5A,
          (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
          (const char *)(unsigned int)v59);
        LocalFree(v51);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_86;
      }
      v60 = *v54;
      v61 = -1LL;
      do
        ++v61;
      while ( v60[v61] );
      if ( v61 > 1 )
      {
        v62 = wcsstr(v60, L"msSrc=");
        if ( v62 )
        {
          v63 = -1LL;
          do
            ++v63;
          while ( aMssrc[v63] );
          v64 = &v62[v63];
          v65 = wcsstr(v64, L"&");
          if ( v65 )
          {
            v66 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v87,
                    v64,
                    v65 - v64);
            v8 = v66;
            if ( v66 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6A,
                (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v66);
              LocalFree(v51);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
              goto LABEL_86;
            }
          }
          else
          {
            v67 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v87,
                    v64,
                    0xFFFFFFFFFFFFFFFFuLL);
            v8 = v67;
            if ( v67 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6E,
                (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
                (const char *)(unsigned int)v67);
              LocalFree(v51);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
              goto LABEL_86;
            }
          }
        }
      }
LABEL_75:
      v52 = pNumArgs;
    }
LABEL_76:
    ++v53;
    ++v54;
    if ( v53 - 1 >= v52 )
    {
      Reserved1 = hstringHeader.Reserved.Reserved1;
      v47 = v87;
      v48 = v90;
      goto LABEL_78;
    }
  }
  v68 = (char *)((char *)L"-tbPinSource" - v55);
  do
  {
    v69 = *(unsigned __int16 *)&v68[(_QWORD)v55];
    v70 = *(unsigned __int16 *)v55 - v69;
    if ( v70 )
      break;
    v55 += 2;
  }
  while ( v69 );
  if ( v70 || v53 >= v52 )
    goto LABEL_76;
  v71 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v90,
          *(v54 - 1),
          0xFFFFFFFFFFFFFFFFuLL);
  v8 = v71;
  if ( v71 >= 0 )
    goto LABEL_75;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7A,
    (__int64)"Shell\\inc\\TaskbarTelemetryHelper.h",
    (const char *)(unsigned int)v71);
  LocalFree(v51);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v90);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v87);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_86:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_46:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v84);
LABEL_43:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v81);
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v78);
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v77);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v76);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v75);
  if ( v31 )
  {
    v24 = v31;
LABEL_21:
    CoTaskMemFree(v24);
  }
LABEL_22:
  if ( v21 )
  {
    v9 = v21;
    goto LABEL_8;
  }
  return (unsigned int)v8;
}
