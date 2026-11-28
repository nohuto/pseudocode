/*
 * XREFs of ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEBGPEAPEAG@Z @ 0x1804C684C
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1804C4128 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall TryDisplayNameAsResource(struct NewMenuEntry *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, GUID *, _QWORD); // rdi
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, const unsigned __int16 *, _QWORD); // rdi
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, unsigned __int16 **); // rdi
  unsigned __int16 *v23; // rax
  LPVOID v24; // rbx
  __int64 (__fastcall *v25)(LPVOID, GUID *, __int64 *); // rdi
  int v26; // eax
  __int64 (__fastcall ***v27)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v28)(_QWORD, GUID *, __int64 *); // rdi
  unsigned __int16 *v29; // rax
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v33; // [rsp+40h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h]
  __int64 v35; // [rsp+50h] [rbp-30h]
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-20h] BYREF
  __int64 v38; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
         0LL,
         1u,
         &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
         &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, *((_QWORD *)a1 + 8));
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 226LL;
      goto LABEL_5;
    }
    v36 = 0LL;
    v9 = ppv;
    v10 = *(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD))(*(_QWORD *)ppv + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
    v11 = v10(v9, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &v36);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE6,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v11);
LABEL_25:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
      goto LABEL_26;
    }
    v38 = 0LL;
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v36;
    v13 = **v36;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
    v14 = v13(v12, &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v38);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE9,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v14);
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
      goto LABEL_25;
    }
    v37 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v15 = v38;
    v16 = *(int (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v38 + 40LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
    v31 = 0LL;
    if ( v16(v15, a2, &v37) < 0 )
    {
      v24 = ppv;
      v25 = *(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 72LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
      v26 = v25(v24, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, &v31);
      v7 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
        goto LABEL_23;
      }
      v27 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v36;
      v28 = (*v36)[6];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64, const unsigned __int16 *, unsigned __int16 **))v28)(
             v27,
             v31,
             a2,
             &v33) >= 0 )
      {
        v29 = v33;
        v33 = 0LL;
        v35 = 0LL;
        v34 = 0LL;
        *a3 = v29;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    }
    else
    {
      v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
      v18 = **v37;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
      v19 = v18(v17, &GUID_f98ce1cb_901b_41f4_bf42_83d51895e1e2, &v31);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = 243LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
LABEL_23:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
        goto LABEL_24;
      }
      v21 = v31;
      v22 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v31 + 24LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      v19 = v22(v21, &v33);
      v7 = v19;
      if ( v19 < 0 )
      {
        v20 = 246LL;
        goto LABEL_15;
      }
      v23 = v33;
      v33 = 0LL;
      v35 = 0LL;
      v34 = 0LL;
      *a3 = v23;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    }
    v7 = 0;
    goto LABEL_23;
  }
  v8 = 225LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v6);
LABEL_26:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v7;
}
