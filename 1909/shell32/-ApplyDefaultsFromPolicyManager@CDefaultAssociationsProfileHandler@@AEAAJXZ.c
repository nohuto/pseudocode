/*
 * XREFs of ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BA384
 * Callers:
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BA8C8 (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180047DA8 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800926C8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1802F186C (SHCreateMemoryStream.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803B9DC0 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(
        CDefaultAssociationsProfileHandler *this)
{
  CDefaultAssociationsProfileHandler *v1; // rcx
  __int64 v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  BYTE *v11; // rax
  BYTE *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-49h] BYREF
  __int64 v22; // [rsp+40h] [rbp-31h]
  SIZE_T cb; // [rsp+48h] [rbp-29h] BYREF
  __int64 v24; // [rsp+50h] [rbp-21h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  IStream *v26; // [rsp+60h] [rbp-11h] BYREF
  __int64 v27; // [rsp+68h] [rbp-9h] BYREF
  __int64 v28; // [rsp+70h] [rbp-1h] BYREF
  __int64 v29; // [rsp+78h] [rbp+7h] BYREF
  __int64 (__fastcall **v30)(); // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v31[24]; // [rsp+90h] [rbp+1Fh] BYREF
  int v32; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v30 = off_180599528;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v31,
    (struct wil::details::IFailureCallback *)&v30,
    0LL,
    1);
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)CDefaultAssociationsProfileHandler::GetMDMPolicy(v1, &string) >= 0 && string )
  {
    v29 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Cryptography.CryptographicBuffer",
      0x32u,
      0x31u);
    v2 = v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    ActivationFactory = RoGetActivationFactory(v2, &GUID_320b7e22_3cb0_4cdf_8663_1d28910065eb, &v29);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D5,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_30:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
      goto LABEL_35;
    }
    v24 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v29 + 104LL))(v29, string, &v24);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 728LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_28;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, SIZE_T *))(*(_QWORD *)v24 + 56LL))(v24, &cb);
    v4 = v5;
    if ( v5 < 0 )
    {
      v6 = 731LL;
      goto LABEL_9;
    }
    v28 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.Streams.DataReader",
      0x23u,
      0x22u);
    v7 = v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v8 = RoGetActivationFactory(v7, &GUID_11fcbfc8_f93a_471b_b121_f379e349313c, &v28);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DE,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v8);
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
LABEL_28:
      v18 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      goto LABEL_30;
    }
    v9 = v28;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v24, &v27);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E1,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v10);
LABEL_26:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      goto LABEL_27;
    }
    v11 = (BYTE *)CoTaskMemAlloc((unsigned int)cb);
    v12 = v11;
    if ( !v11 )
    {
      v4 = -2147024882;
      v13 = 740LL;
      v14 = 2147942414LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)v14);
      goto LABEL_24;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, BYTE *))(*(_QWORD *)v27 + 112LL))(v27, (unsigned int)cb, v11);
    v4 = v15;
    if ( v15 < 0 )
    {
      v14 = (unsigned int)v15;
      v13 = 741LL;
      goto LABEL_18;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v26);
    v16 = SHCreateMemoryStream(v12, cb, &v26);
    v4 = v16;
    if ( v16 < 0 )
    {
      v17 = 745LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v26);
LABEL_24:
      if ( v12 )
        CoTaskMemFree(v12);
      goto LABEL_26;
    }
    v16 = ApplyDefaultAssociationsXml((__int64)v26, 0, 0);
    v4 = v16;
    if ( v16 < 0 )
    {
      v17 = 746LL;
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v26);
    CoTaskMemFree(v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v19 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  }
  v4 = 0;
LABEL_35:
  WindowsDeleteString(string);
  string = 0LL;
  if ( v32 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
  return v4;
}
