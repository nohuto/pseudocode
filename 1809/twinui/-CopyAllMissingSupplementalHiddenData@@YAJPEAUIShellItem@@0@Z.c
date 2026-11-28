/*
 * XREFs of ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x180139A08
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x180147090 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x180147638 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x180139D74 (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CopyAllMissingSupplementalHiddenData(struct IShellItem *a1, struct IShellItem *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rbx
  struct _ITEMID_CHILD *v8; // rdi
  struct _ITEMID_CHILD **v9; // rsi
  struct _ITEMID_CHILD *v10; // rcx
  __int64 v11; // rbx
  struct _ITEMID_CHILD *v12; // rdi
  struct _ITEMID_CHILD **v13; // rsi
  struct _ITEMID_CHILD *v14; // rcx
  struct _ITEMID_CHILD **v15; // rdi
  struct _ITEMID_CHILD *v16; // rcx
  struct _ITEMID_CHILD *v17; // rsi
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  struct _ITEMID_CHILD *v23; // [rsp+38h] [rbp-38h] BYREF
  struct _ITEMID_CHILD *v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25[2]; // [rsp+48h] [rbp-28h] BYREF
  struct _ITEMID_CHILD **p_pv; // [rsp+58h] [rbp-18h]
  struct _ITEMID_CHILD *v27; // [rsp+60h] [rbp-10h] BYREF
  char v28; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v30; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+48h] BYREF

  v25[1] = -2LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v32);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v30);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        (const char *)(unsigned int)v6);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_41;
    }
    v7 = v32;
    if ( v32 == v30 )
    {
      v5 = 0;
      goto LABEL_40;
    }
    v25[0] = 0LL;
    v24 = 0LL;
    p_pv = &v24;
    v27 = 0LL;
    v28 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, struct _ITEMID_CHILD **))(*(_QWORD *)v7 + 32LL))(
           v7,
           0LL,
           v25,
           &v27);
    if ( v28 )
    {
      v8 = v27;
      v9 = p_pv;
      v10 = *p_pv;
      if ( v27 != *p_pv )
      {
        if ( v10 )
          CoTaskMemFree(v10);
        *v9 = v8;
      }
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        (const char *)(unsigned int)v5);
LABEL_37:
      if ( v24 )
        CoTaskMemFree(v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
      goto LABEL_40;
    }
    v31 = 0LL;
    v23 = 0LL;
    v11 = v30;
    p_pv = &v23;
    v27 = 0LL;
    v28 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, struct _ITEMID_CHILD **))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           &v31,
           &v27);
    if ( v28 )
    {
      v12 = v27;
      v13 = p_pv;
      v14 = *p_pv;
      if ( v27 != *p_pv )
      {
        if ( v14 )
          CoTaskMemFree(v14);
        *v13 = v12;
      }
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x116,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        (const char *)(unsigned int)v5);
LABEL_34:
      if ( v23 )
        CoTaskMemFree(v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_37;
    }
    pv = 0LL;
    p_pv = (struct _ITEMID_CHILD **)&pv;
    v27 = 0LL;
    v28 = 1;
    v5 = CopyAllMissingSupplementalHiddenData(v24, v23, &v27);
    if ( v28 )
    {
      v15 = p_pv;
      v16 = *p_pv;
      v17 = v27;
      if ( v27 != *p_pv )
      {
        if ( v16 )
          CoTaskMemFree(v16);
        *v15 = v17;
      }
    }
    if ( v5 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID))(*(_QWORD *)v30 + 24LL))(v30, 0LL, v31, pv);
      v5 = v20;
      if ( v20 >= 0 )
      {
        v5 = 0;
LABEL_32:
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_34;
      }
      v18 = (unsigned int)v20;
      v19 = 283LL;
    }
    else
    {
      v18 = (unsigned int)v5;
      v19 = 281LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
      (const char *)v18);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x106,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
    (const char *)(unsigned int)v4);
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  return (unsigned int)v5;
}
