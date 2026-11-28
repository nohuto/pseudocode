/*
 * XREFs of ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x180157AA0
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801623B0 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x180162890 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x180157E0C (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CopyAllMissingSupplementalHiddenData(struct IShellItem *a1, struct IShellItem *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rbx
  void *v8; // rcx
  __int64 v9; // rbx
  void *v10; // rcx
  void *v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  void *v15; // rcx
  struct _ITEMID_CHILD *v16; // rcx
  struct _ITEMID_CHILD *v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  struct _ITEMID_CHILD *v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22[2]; // [rsp+48h] [rbp-28h] BYREF
  void **p_pv; // [rsp+58h] [rbp-18h]
  struct _ITEMID_CHILD *v24; // [rsp+60h] [rbp-10h] BYREF
  char v25; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v27; // [rsp+90h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+30h] BYREF
  struct _ITEMID_CHILD *v29; // [rsp+A8h] [rbp+38h] BYREF

  v22[1] = -2LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v21);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v27);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        (const char *)(unsigned int)v6);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_35;
    }
    v7 = v21;
    if ( v21 == v27 )
    {
      v5 = 0;
      goto LABEL_34;
    }
    v22[0] = 0LL;
    v20 = 0LL;
    p_pv = (void **)&v20;
    v24 = 0LL;
    v25 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, struct _ITEMID_CHILD **))(*(_QWORD *)v7 + 32LL))(
           v7,
           0LL,
           v22,
           &v24);
    if ( v25 )
    {
      v8 = *p_pv;
      *p_pv = v24;
      if ( v8 )
        CoTaskMemFree(v8);
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        (const char *)(unsigned int)v5);
LABEL_31:
      v17 = v20;
      v20 = 0LL;
      if ( v17 )
        CoTaskMemFree(v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
      goto LABEL_34;
    }
    v19 = 0LL;
    v29 = 0LL;
    v9 = v27;
    p_pv = (void **)&v29;
    v24 = 0LL;
    v25 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, struct _ITEMID_CHILD **))(*(_QWORD *)v9 + 32LL))(
           v9,
           0LL,
           &v19,
           &v24);
    if ( v25 )
    {
      v10 = *p_pv;
      *p_pv = v24;
      if ( v10 )
        CoTaskMemFree(v10);
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x116,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        (const char *)(unsigned int)v5);
LABEL_28:
      v16 = v29;
      v29 = 0LL;
      if ( v16 )
        CoTaskMemFree(v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_31;
    }
    pv = 0LL;
    p_pv = &pv;
    v24 = 0LL;
    v25 = 1;
    v5 = CopyAllMissingSupplementalHiddenData(v20, v29, &v24);
    if ( v25 )
    {
      v11 = *p_pv;
      *p_pv = v24;
      if ( v11 )
        CoTaskMemFree(v11);
    }
    if ( v5 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID))(*(_QWORD *)v27 + 24LL))(v27, 0LL, v19, pv);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v5 = 0;
LABEL_26:
        v15 = pv;
        pv = 0LL;
        if ( v15 )
          CoTaskMemFree(v15);
        goto LABEL_28;
      }
      v12 = (unsigned int)v14;
      v13 = 283LL;
    }
    else
    {
      v12 = (unsigned int)v5;
      v13 = 281LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
      (const char *)v12);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x106,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
    (const char *)(unsigned int)v4);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v5;
}
