/*
 * XREFs of ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJIPEAU_GUID@@@Z @ 0x1800237BC
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18003ED70 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     _lambda_de8134880463aa2ee4b54699010f13b0_::operator() @ 0x1803D0A70 (_lambda_de8134880463aa2ee4b54699010f13b0_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbsHelper(HDSA *this, unsigned int a2, struct _GUID *a3)
{
  int v3; // edi
  HRESULT v8; // eax
  HRESULT v9; // ebx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  int ppv; // [rsp+20h] [rbp-E0h]
  LPOLESTR lpsz; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  void *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE pitem[16]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v24[64]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[48]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v3 = 0;
  if ( !a2 )
    return 0LL;
  while ( 1 )
  {
    memset_0(pitem, 0, 0xC0uLL);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    v8 = SHCoCreateInstance(0LL, &CLSID_StateRepoDrivenCommand, 0LL, &GUID_faafa504_848c_404d_a674_6b936bddc50d, &v20);
    v9 = v8;
    if ( v8 < 0 )
    {
      v16 = 249LL;
      goto LABEL_30;
    }
    v8 = (*(__int64 (__fastcall **)(void *, GUID *, struct _GUID *))(*(_QWORD *)v20 + 24LL))(
           v20,
           &CLSID_AssocSyncRootShellElement,
           &a3[v3]);
    v9 = v8;
    if ( v8 < 0 )
    {
      v16 = 250LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v8,
        ppv);
      goto LABEL_31;
    }
    pv = 0LL;
    lpsz = 0LL;
    v19 = 1;
    v9 = StringFromCLSID(&a3[v3], &lpsz);
    if ( v19 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        lpsz);
    if ( v9 < 0 )
    {
      v14 = (unsigned int)v9;
      v15 = 253LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)v14,
        ppv);
      goto LABEL_26;
    }
    v10 = StringCchCopyW(v24, 0x40uLL, (const unsigned __int16 *)pv);
    v9 = v10;
    if ( v10 < 0 )
    {
      v14 = (unsigned int)v10;
      v15 = 254LL;
      goto LABEL_25;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    v11 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v20)(
            v20,
            &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
            &v21);
    v9 = v11;
    if ( v11 < 0 )
      break;
    v11 = (*(__int64 (__fastcall **)(__int64, GUID *, _BYTE *))(*(_QWORD *)v21 + 32LL))(
            v21,
            &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
            pitem);
    v9 = v11;
    if ( v11 < 0 )
    {
      v13 = 258LL;
      goto LABEL_21;
    }
    v12 = (**(__int64 (__fastcall ***)(void *, GUID *, _BYTE *))v20)(
            v20,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            v25);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v12,
        ppv);
      SafeRelease<IUpdatableItemSet>(pitem);
      goto LABEL_22;
    }
    if ( DSA_InsertItem(*this, 0x7FFFFFFF, pitem) < 0 )
    {
      SafeRelease<IUpdatableItemSet>(v25);
      SafeRelease<IUpdatableItemSet>(pitem);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    if ( ++v3 >= a2 )
      return 0LL;
  }
  v13 = 257LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)(unsigned int)v11,
    ppv);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
LABEL_26:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  return (unsigned int)v9;
}
