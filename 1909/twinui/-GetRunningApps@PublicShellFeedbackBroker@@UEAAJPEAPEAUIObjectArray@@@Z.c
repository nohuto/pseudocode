/*
 * XREFs of ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180232750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005255C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x18022E974 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180231750 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x180231F58 (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall PublicShellFeedbackBroker::GetRunningApps(PublicShellFeedbackBroker *this, struct IObjectArray **a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  LPVOID v6; // rbx
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // r8
  HRESULT v13; // eax
  __int64 v14; // rbx
  PublicShellFeedbackBroker *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  HSTRING string; // [rsp+38h] [rbp-49h] BYREF
  __int64 v20; // [rsp+40h] [rbp-41h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-39h] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v22; // [rsp+50h] [rbp-31h] BYREF
  struct IFeedbackHubApp *v23; // [rsp+58h] [rbp-29h] BYREF
  __int64 v24; // [rsp+60h] [rbp-21h] BYREF
  __int64 v25; // [rsp+68h] [rbp-19h] BYREF
  __int64 v26; // [rsp+70h] [rbp-11h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-9h] BYREF
  int v28; // [rsp+80h] [rbp-1h] BYREF
  __int64 v29[2]; // [rsp+88h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp+17h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v29[1] = -2LL;
  v29[0] = 0LL;
  ppv = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v21 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         0x404u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 117LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_39;
  }
  v6 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 96LL))(
         v6,
         &IID_IFeedbackHubAppInfo,
         &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a,
         &v26);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 118LL;
    goto LABEL_28;
  }
  v7 = v26;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v25);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 119LL;
    goto LABEL_28;
  }
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
         v31,
         v29);
  v31 = 0LL;
  if ( v4 < 0 )
    goto LABEL_39;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v24);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 127LL;
    goto LABEL_28;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 24LL))(v25, &v21);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 128LL;
    goto LABEL_28;
  }
  v8 = 0;
  if ( !v21 )
  {
LABEL_26:
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v24)(
           v24,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_39;
    }
    v5 = 174LL;
    goto LABEL_28;
  }
  while ( 1 )
  {
    v20 = 0LL;
    v9 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
            v9,
            v8,
            &GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6,
            &v20);
    v4 = v10;
    if ( v10 < 0 )
    {
      v17 = 134LL;
      goto LABEL_36;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 24LL))(v20, &v28);
    v4 = v10;
    if ( v10 < 0 )
    {
      v17 = 135LL;
      goto LABEL_36;
    }
    if ( v28 )
      break;
    string = 0LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v22 = 0LL;
    v23 = 0LL;
    v11 = v20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v11 + 56LL))(v11, &hstringHeader) >= 0 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *((_WORD *)hstringHeader.Reserved.Reserved1 + v12) );
      v13 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)hstringHeader.Reserved.Reserved1, v12);
      v4 = v13;
      if ( v13 < 0 )
      {
        v16 = 151LL;
        goto LABEL_32;
      }
      v14 = v29[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      if ( (*(int (__fastcall **)(__int64, HSTRING, struct Windows::Internal::Feedback::IFeedbackItem **))(*(_QWORD *)v14 + 64LL))(
             v14,
             string,
             &v22) >= 0 )
      {
        v13 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v15, v22, &v23);
        v4 = v13;
        if ( v13 < 0 )
        {
          v16 = 165LL;
          goto LABEL_32;
        }
        v13 = (*(__int64 (__fastcall **)(__int64, struct IFeedbackHubApp *))(*(_QWORD *)v24 + 40LL))(v24, v23);
        v4 = v13;
        if ( v13 < 0 )
        {
          v16 = 166LL;
LABEL_32:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
            (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
            (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_37;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(string);
    string = 0LL;
LABEL_25:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( ++v8 >= v21 )
      goto LABEL_26;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 40LL))(v24, v20);
  v4 = v10;
  if ( v10 >= 0 )
    goto LABEL_25;
  v17 = 170LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)(unsigned int)v10);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
  return (unsigned int)v4;
}
