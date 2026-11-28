/*
 * XREFs of ?TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAPEAG@Z @ 0x18042C2D8
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x180429FD4 (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18004B030 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x18014E870 (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180176030 (--1HString@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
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
  LPVOID v18; // rbx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rbx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  _QWORD *v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rax
  LPVOID v28; // rbx
  __int64 v29; // rdi
  __int64 *v30; // rax
  int v31; // eax
  __int64 (__fastcall ***v32)(_QWORD, _QWORD, _QWORD); // rbx
  _QWORD *v33; // rsi
  __int64 (__fastcall **v34)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v35; // rax
  _QWORD *v37; // [rsp+30h] [rbp-49h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-41h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-39h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, _QWORD **); // [rsp+48h] [rbp-31h] BYREF
  __int64 v41; // [rsp+50h] [rbp-29h] BYREF
  HSTRING string; // [rsp+58h] [rbp-21h] BYREF
  __int64 v43; // [rsp+60h] [rbp-19h] BYREF
  __int64 v44; // [rsp+68h] [rbp-11h] BYREF
  __int64 v45; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int16 *v46; // [rsp+78h] [rbp-1h] BYREF
  __int64 v47; // [rsp+80h] [rbp+7h]
  __int64 v48; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a3 = 0LL;
  v45 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v45);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a1 + 144LL))(
         a1,
         &v45);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v45;
    v44 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v44);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 96LL))(v8, &v44);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20C,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v9);
LABEL_37:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v44);
      goto LABEL_38;
    }
    v10 = v44;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v43);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 96LL))(v10, &v43);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20F,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v11);
LABEL_36:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v43);
      goto LABEL_37;
    }
    v12 = v43;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 208LL))(v12, &string);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x212,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v13);
LABEL_35:
      Microsoft::WRL::Wrappers::HString::~HString(&string);
      goto LABEL_36;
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
      v15 = 534LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v14);
LABEL_34:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&ppv);
      goto LABEL_35;
    }
    v16 = ppv;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v14 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)v16 + 40LL))(v16, StringRawBuffer);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 535LL;
      goto LABEL_13;
    }
    v18 = ppv;
    v39 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
    v19 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD))(*(_QWORD *)v18 + 56LL))(
            v18,
            &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
            &v39);
    v7 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21B,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v19);
LABEL_33:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v39);
      goto LABEL_34;
    }
    v41 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
    v20 = (**v39)(v39, &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v41);
    v7 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21E,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v20);
LABEL_32:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v41);
      goto LABEL_33;
    }
    v21 = v41;
    v40 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v40);
    v22 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v21 + 40LL))(v21, a2, &v40);
    v37 = 0LL;
    if ( v22 < 0 )
    {
      v28 = ppv;
      v29 = *(_QWORD *)ppv;
      v30 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>((__int64 *)&v37);
      v31 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(v29 + 72))(
              v28,
              &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
              v30);
      v7 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x233,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v31);
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v37);
        goto LABEL_31;
      }
      v32 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v39;
      v33 = v37;
      v34 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v39;
      v35 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)&v46);
      if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD *, const unsigned __int16 *, __int64))v34[6])(
             v32,
             v33,
             a2,
             v35) >= 0 )
      {
        *a3 = v46;
        v46 = 0LL;
        v48 = 0LL;
        v47 = 0LL;
      }
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v37);
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
      v23 = (**v40)(v40, &GUID_f98ce1cb_901b_41f4_bf42_83d51895e1e2, &v37);
      v7 = v23;
      if ( v23 < 0 )
      {
        v24 = 552LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v23);
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v37);
LABEL_31:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v46);
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v40);
        goto LABEL_32;
      }
      v25 = v37;
      v26 = *v37;
      v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)&v46);
      v23 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v26 + 24))(v25, v27);
      v7 = v23;
      if ( v23 < 0 )
      {
        v24 = 555LL;
        goto LABEL_23;
      }
      *a3 = v46;
      v46 = 0LL;
      v48 = 0LL;
      v47 = 0LL;
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v37);
    }
    v7 = 0;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x208,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v6);
LABEL_38:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v45);
  return v7;
}
