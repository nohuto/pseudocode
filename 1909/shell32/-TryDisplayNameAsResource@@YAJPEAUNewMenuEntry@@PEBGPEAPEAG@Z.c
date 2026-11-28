/*
 * XREFs of ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEBGPEAPEAG@Z @ 0x1804A0D48
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18049E41C (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TryDisplayNameAsResource(struct NewMenuEntry *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  LPVOID v9; // rbx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  LPVOID v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h]
  __int64 v25; // [rsp+50h] [rbp-30h]
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h] BYREF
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
    v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, *((_QWORD *)a1 + 4));
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 216LL;
      goto LABEL_5;
    }
    v9 = ppv;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD))(*(_QWORD *)v9 + 56LL))(
            v9,
            &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
            &v26);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDC,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v10);
LABEL_25:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
      goto LABEL_26;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v11 = (**v26)(v26, &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v28);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDF,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v11);
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      goto LABEL_25;
    }
    v12 = v28;
    v27 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    v13 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v12 + 40LL))(v12, a2, &v27);
    v21 = 0LL;
    if ( v13 < 0 )
    {
      v17 = ppv;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      v18 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v17 + 72LL))(
              v17,
              &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
              &v21);
      v7 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF4,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
        goto LABEL_23;
      }
      v19 = (__int64)v26;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v19 + 48LL))(
             v19,
             v21,
             a2,
             &v23) >= 0 )
      {
        *a3 = v23;
        v23 = 0LL;
        v25 = 0LL;
        v24 = 0LL;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      v14 = (**v27)(v27, &GUID_f98ce1cb_901b_41f4_bf42_83d51895e1e2, &v21);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 233LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
LABEL_23:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
        goto LABEL_24;
      }
      v16 = v21;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      v14 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v16 + 24LL))(v16, &v23);
      v7 = v14;
      if ( v14 < 0 )
      {
        v15 = 236LL;
        goto LABEL_15;
      }
      *a3 = v23;
      v23 = 0LL;
      v25 = 0LL;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    }
    v7 = 0;
    goto LABEL_23;
  }
  v8 = 215LL;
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
