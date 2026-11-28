/*
 * XREFs of ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x18044E8A4
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1801164F4 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180450210 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804519D8 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITileQueryFilter@Tiles@Internal@1@@Z @ 0x18044CA74 (--$ActivateInstance@UITileQueryFilter@Tiles@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRIN.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x18044DBC0 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x18044F610 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 */

__int64 __fastcall TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v5; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  void *v7; // rdi
  unsigned int v8; // r14d
  void *v9; // rsi
  __int64 v10; // rbx
  int ActivationFactory; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rbx
  HSTRING_HEADER *v19; // rax
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rdx
  unsigned int v23; // r8d
  __int64 v24; // rbx
  HSTRING_HEADER *v25; // rax
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rbx
  int v32; // eax
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // rbx
  int v34; // eax
  __int64 v35; // rbx
  int v36; // eax
  PVOID Reserved1; // r14
  unsigned __int16 *v38; // r15
  unsigned __int16 *v39; // r12
  const WCHAR *StringRawBuffer; // rax
  LPWSTR *v41; // rax
  LPWSTR *v42; // rbx
  int v43; // ecx
  int v44; // r13d
  __int64 *v45; // r15
  char *v46; // rax
  unsigned __int16 *v47; // rdx
  int v48; // r9d
  int v49; // r8d
  int v50; // eax
  const wchar_t *v51; // rcx
  unsigned __int64 v52; // rax
  wchar_t *v53; // rax
  __int64 v54; // rcx
  const wchar_t *v55; // r14
  wchar_t *v56; // rax
  __int64 v57; // rdx
  char *v58; // r9
  int v59; // r8d
  int v60; // edx
  int pNumArgs; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v69; // [rsp+68h] [rbp-98h] BYREF
  __int64 v70; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall ***v71)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-88h] BYREF
  __int64 v72; // [rsp+80h] [rbp-80h] BYREF
  __int64 v73; // [rsp+88h] [rbp-78h] BYREF
  __int64 v74; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-68h] BYREF
  __int64 v76; // [rsp+B0h] [rbp-50h]
  int v77; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID v78; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v79; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v80; // [rsp+D0h] [rbp-30h]
  __int64 v81; // [rsp+D8h] [rbp-28h]
  unsigned __int16 *v82; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v83; // [rsp+E8h] [rbp-18h]
  __int64 v84; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !Str || !SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, a2) )
    return 2147943569LL;
  v78 = 0LL;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v78,
    0LL);
  AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                 Str,
                                                                 (unsigned __int16 *)&v78,
                                                                 (unsigned __int16 **)&pv,
                                                                 v5);
  v7 = v78;
  v8 = AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier;
  v9 = pv;
  if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"shell\\inc\\taskbartelemetryhelper.h",
      (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
    goto LABEL_75;
  }
  v74 = 0LL;
  v76 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileStore",
    0x21u,
    0x20u);
  v10 = v76;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
  ActivationFactory = RoGetActivationFactory(v10, &GUID_3a1f4546_cb54_4968_a3f8_fa93f2fe6b40, &v74);
  v8 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\inc\\taskbartelemetryhelper.h",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_74;
  }
  v12 = v74;
  v73 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, 0LL, &v73);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\inc\\taskbartelemetryhelper.h",
      (const char *)(unsigned int)v13);
    goto LABEL_73;
  }
  v66 = 0LL;
  v76 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Tiles.TileQueryFilter",
    0x27u,
    0x26u);
  v14 = v76;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
  v15 = Windows::Foundation::ActivateInstance<Windows::Internal::Tiles::ITileQueryFilter>(v14, &v66);
  v8 = v15;
  if ( v15 < 0 )
  {
    v17 = 45LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\inc\\taskbartelemetryhelper.h",
      (const char *)(unsigned int)v15);
    goto LABEL_72;
  }
  v18 = v66;
  pv = v7;
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&pv, v16);
  v15 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v18 + 88LL))(v18, v19[1].Reserved.Reserved1);
  v8 = v15;
  if ( v15 < 0 )
  {
    v17 = 47LL;
    goto LABEL_13;
  }
  v20 = v66;
  v72 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
  v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 48LL))(v20, &v72);
  v8 = v21;
  if ( v21 < 0 )
  {
    v22 = 50LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\inc\\taskbartelemetryhelper.h",
      (const char *)(unsigned int)v21);
    goto LABEL_71;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v72 + 104LL))(v72, 1LL);
  v8 = v21;
  if ( v21 < 0 )
  {
    v22 = 52LL;
    goto LABEL_20;
  }
  v24 = v66;
  pv = v9;
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&pv, v23);
  v21 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v24 + 104LL))(v24, v25[1].Reserved.Reserved1);
  v8 = v21;
  if ( v21 < 0 )
  {
    v22 = 53LL;
    goto LABEL_20;
  }
  v26 = v73;
  v69 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v26 + 56LL))(v26, 0LL, v66, &v69);
  v8 = v27;
  if ( v27 < 0 )
  {
    v28 = (unsigned int)v27;
    v29 = 56LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"shell\\inc\\taskbartelemetryhelper.h",
      (const char *)v28);
    goto LABEL_70;
  }
  v30 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v69 + 56LL))(v69, &v77);
  v8 = v30;
  if ( v30 < 0 )
  {
    v28 = (unsigned int)v30;
    v29 = 59LL;
    goto LABEL_27;
  }
  if ( v77 != 1 )
  {
    v8 = -2147024883;
    v29 = 60LL;
    v28 = 2147942413LL;
    goto LABEL_27;
  }
  v31 = v69;
  v71 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v71);
  v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v31 + 48LL))(v31, 0LL, (__int64 *)&v71);
  v8 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"shell\\inc\\taskbartelemetryhelper.h",
      (const char *)(unsigned int)v32);
    goto LABEL_69;
  }
  v33 = v71;
  v70 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v70);
  v34 = (**v33)(v33, &GUID_d5eea516_5cff_4341_9540_5246cd4352c8, &v70);
  v8 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\inc\\taskbartelemetryhelper.h",
      (const char *)(unsigned int)v34);
    goto LABEL_68;
  }
  v35 = v70;
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v36 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 64LL))(v35, &string);
  v8 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"shell\\inc\\taskbartelemetryhelper.h",
      (const char *)(unsigned int)v36);
    goto LABEL_67;
  }
  Reserved1 = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v38 = 0LL;
  v39 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  pNumArgs = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v41 = CommandLineToArgvW(StringRawBuffer, &pNumArgs);
  v42 = v41;
  if ( !v41 || (v43 = pNumArgs, pNumArgs <= 0) )
  {
LABEL_63:
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    *(_QWORD *)a2 = Reserved1;
    v8 = 0;
    v79 = 0LL;
    v81 = 0LL;
    v80 = 0LL;
    *a3 = v38;
    v82 = 0LL;
    v84 = 0LL;
    v83 = 0LL;
    *a4 = v39;
    goto LABEL_64;
  }
  v44 = 1;
  v45 = (__int64 *)(v41 + 2);
  while ( 1 )
  {
    v46 = (char *)*(v45 - 2);
    v47 = (unsigned __int16 *)v46;
    do
    {
      v48 = *(unsigned __int16 *)((char *)v47 + (char *)L"-url" - v46);
      v49 = *v47 - v48;
      if ( v49 )
        break;
      ++v47;
    }
    while ( v48 );
    if ( v49 )
      break;
    if ( v44 + 1 < v43 )
    {
      v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&hstringHeader,
              *v45,
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v50;
      if ( v50 < 0 )
      {
        v57 = 90LL;
        goto LABEL_82;
      }
      v51 = (const wchar_t *)*v45;
      v52 = -1LL;
      do
        ++v52;
      while ( v51[v52] );
      if ( v52 > 1 )
      {
        v53 = wcsstr(v51, L"msSrc=");
        if ( v53 )
        {
          v54 = -1LL;
          do
            ++v54;
          while ( aMssrc[v54] );
          v55 = &v53[v54];
          v56 = wcsstr(v55, L"&");
          if ( v56 )
          {
            v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v79,
                    (__int64)v55,
                    v56 - v55);
            v8 = v50;
            if ( v50 < 0 )
            {
              v57 = 106LL;
              goto LABEL_82;
            }
          }
          else
          {
            v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v79,
                    (__int64)v55,
                    0xFFFFFFFFFFFFFFFFuLL);
            v8 = v50;
            if ( v50 < 0 )
            {
              v57 = 110LL;
              goto LABEL_82;
            }
          }
        }
      }
LABEL_60:
      v43 = pNumArgs;
    }
LABEL_61:
    ++v44;
    ++v45;
    if ( v44 - 1 >= v43 )
    {
      Reserved1 = hstringHeader.Reserved.Reserved1;
      v38 = v79;
      v39 = v82;
      goto LABEL_63;
    }
  }
  v58 = (char *)((char *)L"-tbPinSource" - v46);
  do
  {
    v59 = *(unsigned __int16 *)&v58[(_QWORD)v46];
    v60 = *(unsigned __int16 *)v46 - v59;
    if ( v60 )
      break;
    v46 += 2;
  }
  while ( v59 );
  if ( v60 || v44 >= v43 )
    goto LABEL_61;
  v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v82,
          *(v45 - 1),
          0xFFFFFFFFFFFFFFFFuLL);
  v8 = v50;
  if ( v50 >= 0 )
    goto LABEL_60;
  v57 = 122LL;
LABEL_82:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v57,
    (__int64)"shell\\inc\\taskbartelemetryhelper.h",
    (const char *)(unsigned int)v50);
LABEL_64:
  if ( v42 )
    LocalFree(v42);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v82);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v79);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_67:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_68:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v70);
LABEL_69:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v71);
LABEL_70:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v69);
LABEL_71:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v72);
LABEL_72:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v66);
LABEL_73:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v73);
LABEL_74:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v74);
LABEL_75:
  if ( v9 )
    CoTaskMemFree(v9);
  if ( v7 )
    CoTaskMemFree(v7);
  return v8;
}
