/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802346F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801CE340 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::MarshalObjectToPropertySet(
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
  int v11; // eax
  __int64 (__fastcall **Ptr)(RTL_SRWLOCK *, HSTRING *); // rax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rdi
  HRESULT v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rdi
  HRESULT v24; // eax
  __int64 v25; // rbx
  __int64 v26; // rdi
  HRESULT v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  char v34[8]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v35; // [rsp+38h] [rbp-21h] BYREF
  __int64 v36; // [rsp+40h] [rbp-19h] BYREF
  __int64 v37; // [rsp+48h] [rbp-11h] BYREF
  __int64 v38; // [rsp+50h] [rbp-9h] BYREF
  __int64 v39; // [rsp+58h] [rbp-1h] BYREF
  HSTRING v40; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v41; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF
  HSTRING string; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(this - 29, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v6 = *a2;
  v36 = 0LL;
  v35 = 0LL;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v36);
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
    ActivationFactory = RoGetActivationFactory(string, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v35);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v9 = 106LL;
      goto LABEL_8;
    }
    WindowsDeleteString(0LL);
    v41 = 0LL;
    v11 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, HSTRING *))this[-2].Ptr + 6))(this - 2, &v41);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v11);
LABEL_39:
      WindowsDeleteString(v41);
      v41 = 0LL;
      goto LABEL_40;
    }
    WindowsDeleteString(0LL);
    Ptr = (__int64 (__fastcall **)(RTL_SRWLOCK *, HSTRING *))this[-2].Ptr;
    v40 = 0LL;
    v13 = Ptr[7](this - 2, &v40);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v13);
LABEL_38:
      WindowsDeleteString(v40);
      v40 = 0LL;
      goto LABEL_39;
    }
    v39 = 0LL;
    v14 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))this[-1].Ptr + 6))(this - 1, &v39);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v14);
LABEL_36:
      v30 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      goto LABEL_38;
    }
    v38 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v35 + 144LL))(v35, v41, &v38);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 120LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v15);
LABEL_34:
      v29 = v38;
      if ( v38 )
      {
        v38 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      goto LABEL_36;
    }
    v17 = v36;
    v18 = v38;
    v34[0] = 0;
    string = 0LL;
    v19 = WindowsCreateStringReference(L"Arguments", 9u, &hstringHeader, &string);
    if ( v19 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19);
      __debugbreak();
    }
    v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, char *))(*(_QWORD *)v17 + 80LL))(v17, string, v18, v34);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 122LL;
      goto LABEL_20;
    }
    v37 = 0LL;
    v20 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v35 + 144LL))(v35, v40, &v37);
    v5 = v20;
    if ( v20 >= 0 )
    {
      v22 = v36;
      v23 = v37;
      string = 0LL;
      v24 = WindowsCreateStringReference(L"TileId", 6u, &hstringHeader, &string);
      if ( v24 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24);
        JUMPOUT(0x180234B71LL);
      }
      v20 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, char *))(*(_QWORD *)v22 + 80LL))(
              v22,
              string,
              v23,
              v34);
      v5 = v20;
      if ( v20 >= 0 )
      {
        v25 = v39;
        if ( !v39 )
          goto LABEL_31;
        v26 = v36;
        string = 0LL;
        v27 = WindowsCreateStringReference(L"TileActivatedInfo", 0x11u, &hstringHeader, &string);
        if ( v27 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v27);
          __debugbreak();
        }
        v20 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64, char *))(*(_QWORD *)v26 + 80LL))(
                v26,
                string,
                v25,
                v34);
        v5 = v20;
        if ( v20 >= 0 )
        {
LABEL_31:
          v5 = 0;
LABEL_32:
          v28 = v37;
          if ( v37 )
          {
            v37 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          }
          goto LABEL_34;
        }
        v21 = 130LL;
      }
      else
      {
        v21 = 126LL;
      }
    }
    else
    {
      v21 = 125LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_32;
  }
  v9 = 105LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_40:
  v31 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  return v5;
}
