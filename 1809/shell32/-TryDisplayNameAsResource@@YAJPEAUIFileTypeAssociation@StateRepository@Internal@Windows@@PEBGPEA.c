/*
 * XREFs of ?TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAPEAG@Z @ 0x18049E378
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18049B6AC (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TryDisplayNameAsResource(
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  HRESULT v14; // eax
  __int64 v15; // rdx
  LPVOID v16; // rbx
  PCWSTR StringRawBuffer; // rax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  LPVOID v25; // rbx
  int v26; // eax
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v30; // [rsp+30h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v32; // [rsp+40h] [rbp-29h] BYREF
  __int64 v33; // [rsp+48h] [rbp-21h]
  __int64 v34; // [rsp+50h] [rbp-19h]
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-11h] BYREF
  HSTRING string; // [rsp+60h] [rbp-9h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-1h] BYREF
  __int64 v38; // [rsp+70h] [rbp+7h] BYREF
  __int64 v39; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v40; // [rsp+80h] [rbp+17h] BYREF
  __int64 v41; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a3 = 0LL;
  v41 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a1 + 144LL))(
         a1,
         &v41);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v41;
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 96LL))(v8, &v40);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        556LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v9);
LABEL_38:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
      goto LABEL_39;
    }
    v10 = v40;
    v39 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 96LL))(v10, &v39);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        559LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v11);
LABEL_37:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
      goto LABEL_38;
    }
    v12 = v39;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 208LL))(v12, &string);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        562LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v13);
LABEL_36:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_37;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v14 = CoCreateInstance(
            &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
            0LL,
            1u,
            &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
            &ppv);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 566LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v14);
LABEL_35:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_36;
    }
    v16 = ppv;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v14 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v16 + 40LL))(v16, StringRawBuffer);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 567LL;
      goto LABEL_13;
    }
    v35 = 0LL;
    v18 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD))(*(_QWORD *)ppv + 56LL))(
            ppv,
            &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
            &v35);
    v7 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        571LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_33;
    }
    v38 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
    v19 = (**v35)(v35, &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v38);
    v7 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        574LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v19);
LABEL_32:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
LABEL_33:
      v28 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v28)[2])(v28);
      }
      goto LABEL_35;
    }
    v20 = v38;
    v37 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
    v21 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v20 + 40LL))(v20, a2, &v37);
    v30 = 0LL;
    if ( v21 < 0 )
    {
      v25 = ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      v26 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v25 + 72LL))(
              v25,
              &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
              &v30);
      v7 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          595LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
        goto LABEL_31;
      }
      v27 = v35;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, const unsigned __int16 *, unsigned __int16 **))(*v27)[6])(
             v27,
             v30,
             a2,
             &v32) >= 0 )
      {
        *a3 = v32;
        v32 = 0LL;
        v34 = 0LL;
        v33 = 0LL;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      v22 = (**v37)(v37, &GUID_f98ce1cb_901b_41f4_bf42_83d51895e1e2, &v30);
      v7 = v22;
      if ( v22 < 0 )
      {
        v23 = 584LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
LABEL_31:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
        goto LABEL_32;
      }
      v24 = v30;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      v22 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v24 + 24LL))(v24, &v32);
      v7 = v22;
      if ( v22 < 0 )
      {
        v23 = 587LL;
        goto LABEL_23;
      }
      *a3 = v32;
      v32 = 0LL;
      v34 = 0LL;
      v33 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    }
    v7 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    552LL,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v6);
LABEL_39:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  return v7;
}
