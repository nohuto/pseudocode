/*
 * XREFs of ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@@Z @ 0x18004CE04
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1800B14EC (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     _lambda_f858394c1941834afff4cb310cf7be96_::operator() @ 0x18043E1B4 (_lambda_f858394c1941834afff4cb310cf7be96_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x18003C200 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbsHelper(
        IUnknown **this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4)
{
  int v8; // edi
  HRESULT Instance; // eax
  HRESULT v11; // ebx
  int v12; // eax
  int v13; // eax
  bool v14; // bl
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  LPOLESTR lpsz; // [rsp+38h] [rbp-C8h] BYREF
  char v20; // [rsp+40h] [rbp-C0h]
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 pitem[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v25[64]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[48]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v8 = 0;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    memset_0(pitem, 0, 0xC0uLL);
    punk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_StateRepoDrivenCommand,
                 0LL,
                 &GUID_faafa504_848c_404d_a674_6b936bddc50d,
                 (void **)&punk);
    v11 = Instance;
    if ( Instance < 0 )
    {
      v18 = 284LL;
      goto LABEL_29;
    }
    Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, _BYTE *))punk->lpVtbl->QueryInterface)(
                 punk,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 v26);
    v11 = Instance;
    if ( Instance < 0 )
    {
      v18 = 285LL;
      goto LABEL_29;
    }
    IUnknown_SetSite(punk, this[2]);
    Instance = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, struct _GUID *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 a2,
                 &a4[v8]);
    v11 = Instance;
    if ( Instance < 0 )
    {
      v18 = 287LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_30;
    }
    pv = 0LL;
    lpsz = 0LL;
    v20 = 1;
    v11 = StringFromCLSID(&a4[v8], &lpsz);
    if ( v20 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        lpsz);
    if ( v11 < 0 )
    {
      v16 = (unsigned int)v11;
      v17 = 290LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)v16);
      goto LABEL_24;
    }
    v12 = StringCchCopyW(v25, 0x40uLL, (const unsigned __int16 *)pv);
    v11 = v12;
    if ( v12 < 0 )
    {
      v16 = (unsigned int)v12;
      v17 = 291LL;
      goto LABEL_23;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    v13 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
            punk,
            &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
            &v22);
    v11 = v13;
    if ( v13 < 0 )
      break;
    v13 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v22 + 32LL))(
            v22,
            &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
            pitem);
    v11 = v13;
    if ( v13 < 0 )
    {
      v15 = 295LL;
      goto LABEL_20;
    }
    v14 = DSA_InsertItem((HDSA)*this, 0x7FFFFFFF, pitem) < 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    if ( v14 )
      CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
    if ( ++v8 >= a3 )
      return 0LL;
  }
  v15 = 294LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
LABEL_24:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_30:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  CRegistryVerbArray::_ReleaseItem(pitem, 0LL);
  return (unsigned int)v11;
}
