/*
 * XREFs of ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180355DC0
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180356E00 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18005BD14 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x18029134C (SHCreateMemoryStream.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803559D4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(
        CDefaultAssociationsProfileHandler *this)
{
  int PolicyString; // eax
  unsigned int v2; // edi
  const WCHAR *v3; // rcx
  __int64 v4; // rbx
  int ActivationFactory; // eax
  __int64 v6; // rbx
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  BYTE *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r9
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-49h] BYREF
  __int64 v24; // [rsp+40h] [rbp-31h]
  SIZE_T cb; // [rsp+48h] [rbp-29h] BYREF
  const WCHAR *v26; // [rsp+50h] [rbp-21h] BYREF
  __int64 v27; // [rsp+58h] [rbp-19h] BYREF
  IStream *v28; // [rsp+60h] [rbp-11h] BYREF
  __int64 v29; // [rsp+68h] [rbp-9h] BYREF
  __int64 v30; // [rsp+70h] [rbp-1h] BYREF
  __int64 v31; // [rsp+78h] [rbp+7h] BYREF
  __int64 (__fastcall **v32)(); // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v33[24]; // [rsp+90h] [rbp+1Fh] BYREF
  int v34; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v32 = &off_18051E5A8;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v33,
    (struct wil::details::IFailureCallback *)&v32,
    0LL,
    1);
  PolicyString = PolicyManager_GetPolicyString(L"ApplicationDefaults", L"DefaultAssociationsConfiguration", &v26);
  v2 = PolicyString;
  if ( PolicyString < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x219,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)PolicyString);
    goto LABEL_40;
  }
  v3 = v26;
  if ( !v26 || !*v26 )
    goto LABEL_38;
  v31 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Cryptography.CryptographicBuffer",
    0x32u,
    0x31u);
  v4 = v24;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_320b7e22_3cb0_4cdf_8663_1d28910065eb, &v31);
  v2 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v6 = v31;
    v27 = 0LL;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v26);
    v8 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v6 + 104LL))(
           v6,
           v7[1].Reserved.Reserved1,
           &v27);
    v2 = v8;
    if ( v8 < 0 )
    {
      v9 = 550LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_30;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, SIZE_T *))(*(_QWORD *)v27 + 56LL))(v27, &cb);
    v2 = v8;
    if ( v8 < 0 )
    {
      v9 = 553LL;
      goto LABEL_11;
    }
    v30 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.Streams.DataReader",
      0x23u,
      0x22u);
    v10 = v24;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v11 = RoGetActivationFactory(v10, &GUID_11fcbfc8_f93a_471b_b121_f379e349313c, &v30);
    v2 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22C,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v11);
LABEL_29:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
LABEL_30:
      v20 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      goto LABEL_32;
    }
    v12 = v30;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v27, &v29);
    v2 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22F,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v13);
LABEL_28:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
      goto LABEL_29;
    }
    v14 = (BYTE *)CoTaskMemAlloc((unsigned int)cb);
    if ( !v14 )
    {
      v2 = -2147024882;
      v15 = 562LL;
      v16 = 2147942414LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)v16);
      goto LABEL_26;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, BYTE *))(*(_QWORD *)v29 + 112LL))(v29, (unsigned int)cb, v14);
    v2 = v17;
    if ( v17 < 0 )
    {
      v16 = (unsigned int)v17;
      v15 = 563LL;
      goto LABEL_20;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
    v18 = SHCreateMemoryStream(v14, cb, &v28);
    v2 = v18;
    if ( v18 < 0 )
    {
      v19 = 567LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
LABEL_26:
      if ( v14 )
        CoTaskMemFree(v14);
      goto LABEL_28;
    }
    v18 = ApplyDefaultAssociationsXml((__int64)v28, 0, 0);
    v2 = v18;
    if ( v18 < 0 )
    {
      v19 = 568LL;
      goto LABEL_25;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
    CoTaskMemFree(v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v21 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    v3 = v26;
LABEL_38:
    v2 = 0;
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x223,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_32:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  v3 = v26;
LABEL_39:
  PolicyManager_FreeStringValue(v3);
LABEL_40:
  if ( v34 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  return v2;
}
