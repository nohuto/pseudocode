/*
 * XREFs of ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180218090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801CDE58 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 *     ?get_Uri@CProtocolActivatedEventArgs@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180217E40 (-get_Uri@CProtocolActivatedEventArgs@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  int ActivationFactory; // eax
  __int64 v9; // rdx
  HRESULT v10; // eax
  int Uri; // eax
  HSTRING Ptr; // rcx
  HRESULT v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  struct Windows::Foundation::IUriRuntimeClass *v16; // rdi
  HRESULT v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rdi
  HRESULT v22; // eax
  __int64 v23; // rcx
  struct Windows::Foundation::IUriRuntimeClass *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  _BYTE v28[8]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v29; // [rsp+38h] [rbp-11h] BYREF
  __int64 v30; // [rsp+40h] [rbp-9h] BYREF
  __int64 v31; // [rsp+48h] [rbp-1h] BYREF
  HSTRING newString; // [rsp+50h] [rbp+7h] BYREF
  struct Windows::Foundation::IUriRuntimeClass *v33; // [rsp+58h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+17h] BYREF
  HSTRING string; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(this + 6, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v6 = *a2;
  v30 = 0LL;
  v29 = 0LL;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v30);
  ActivationFactory = (*v6)(
                        (struct Windows::Foundation::Collections::IPropertySet *)a2,
                        &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                        v7);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    string = 0LL;
    v10 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
    if ( v10 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
      __debugbreak();
    }
    ActivationFactory = RoGetActivationFactory(string, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v29);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v9 = 93LL;
      goto LABEL_8;
    }
    v33 = 0LL;
    Uri = CProtocolActivatedEventArgs::get_Uri((CProtocolActivatedEventArgs *)&this[-4], &v33);
    v5 = Uri;
    if ( Uri < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61,
        (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
        (const char *)(unsigned int)Uri);
      goto LABEL_27;
    }
    WindowsDeleteString(0LL);
    Ptr = (HSTRING)this[35].Ptr;
    newString = 0LL;
    v13 = WindowsDuplicateString(Ptr, &newString);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 104LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
        (const char *)(unsigned int)v13);
LABEL_26:
      WindowsDeleteString(newString);
      newString = 0LL;
LABEL_27:
      v24 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_29;
    }
    v15 = v30;
    v16 = v33;
    v28[0] = 0;
    string = 0LL;
    v17 = WindowsCreateStringReference(L"Uri", 3u, &hstringHeader, &string);
    if ( v17 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
      JUMPOUT(0x1802183DFLL);
    }
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Foundation::IUriRuntimeClass *, _BYTE *))(*(_QWORD *)v15 + 80LL))(
            v15,
            string,
            v16,
            v28);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 108LL;
      goto LABEL_16;
    }
    v31 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v29 + 144LL))(v29, newString, &v31);
    v5 = v18;
    if ( v18 >= 0 )
    {
      v20 = v30;
      v21 = v31;
      string = 0LL;
      v22 = WindowsCreateStringReference(L"CallerPackageFamilyName", 0x17u, &hstringHeader, &string);
      if ( v22 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22);
        __debugbreak();
      }
      v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, _BYTE *))(*(_QWORD *)v20 + 80LL))(
              v20,
              string,
              v21,
              v28);
      v5 = v18;
      if ( v18 >= 0 )
      {
        v5 = 0;
LABEL_24:
        v23 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        goto LABEL_26;
      }
      v19 = 117LL;
    }
    else
    {
      v19 = 116LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_24;
  }
  v9 = 92LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_29:
  v25 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return v5;
}
