/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18055C980
 * Callers:
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18055C79C (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AAFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18029B8E4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18055C204 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rdi
  __int64 v27; // rbx
  _BYTE v29[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v30; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-29h] BYREF
  __int64 v32; // [rsp+48h] [rbp-21h] BYREF
  __int64 v33; // [rsp+50h] [rbp-19h] BYREF
  __int64 v34; // [rsp+58h] [rbp-11h] BYREF
  __int64 v35; // [rsp+60h] [rbp-9h] BYREF
  __int64 v36; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  __int64 v38; // [rsp+88h] [rbp+1Fh]
  __int64 v39; // [rsp+90h] [rbp+27h] BYREF
  char v40; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = CActivatedEventArgsBase::MarshalObjectToPropertySet(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v30 = 0LL;
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v6 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))a2)(
           a2,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           &v30);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 503LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v6);
LABEL_38:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      return v5;
    }
    v38 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v38,
           &v32);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 504LL;
      goto LABEL_9;
    }
    v31 = 0;
    v6 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, unsigned int *))this[16].Ptr + 6))(this + 16, &v31);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 507LL;
      goto LABEL_9;
    }
    v36 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
    v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))this[17].Ptr + 6))(this + 17, &v36);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 510LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v8);
LABEL_37:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
      goto LABEL_38;
    }
    v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))this[18].Ptr + 8))(this + 18, &v39);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 513LL;
      goto LABEL_14;
    }
    v10 = v32;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, v31, &v35);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 517LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v11);
LABEL_36:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
      goto LABEL_37;
    }
    v13 = v30;
    v14 = v35;
    v29[0] = 0;
    v38 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"CurrentlyShownApplicationViewId",
      0x20u,
      0x1Fu);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v13 + 80LL))(v13, v38, v14, v29);
    v5 = v11;
    if ( v11 < 0 )
    {
      v12 = 519LL;
      goto LABEL_22;
    }
    v15 = v36;
    if ( v36 )
    {
      v16 = v30;
      v38 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ViewSwitcher", 0xDu, 0xCu);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v16 + 80LL))(v16, v38, v15, v29);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 523LL;
        goto LABEL_22;
      }
    }
    v17 = v32;
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 104LL))(v17, v39, &v34);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 527LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
        (const char *)(unsigned int)v18);
LABEL_35:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
      goto LABEL_36;
    }
    v20 = v30;
    v21 = v34;
    v38 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AamActivationId", 0x10u, 0xFu);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v20 + 80LL))(v20, v38, v21, v29);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 528LL;
      goto LABEL_27;
    }
    v22 = v32;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    LOBYTE(v23) = v40;
    v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 136LL))(v22, v23, &v33);
    v5 = v24;
    if ( v24 >= 0 )
    {
      v26 = v30;
      v27 = v33;
      v38 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"IsApplicationMultiviewActivationPolicyEnabled",
        0x2Eu,
        0x2Du);
      v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v26 + 80LL))(v26, v38, v27, v29);
      v5 = v24;
      if ( v24 >= 0 )
      {
        v5 = 0;
        goto LABEL_34;
      }
      v25 = 532LL;
    }
    else
    {
      v25 = 531LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
      (const char *)(unsigned int)v24);
LABEL_34:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F2,
    (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\activatedeventargsbase.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
