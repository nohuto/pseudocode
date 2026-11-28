/*
 * XREFs of ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@@Z @ 0x180066240
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180068990 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     _lambda_e13f5960ae34042572ec8d82186c6142_::operator() @ 0x18043D474 (_lambda_e13f5960ae34042572ec8d82186c6142_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbArray::AddStateRepoVerbsHelper(
        HDSA *this,
        const struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4)
{
  int v4; // edi
  HRESULT v10; // eax
  HRESULT v11; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  int ppv; // [rsp+20h] [rbp-E0h]
  LPOLESTR lpsz; // [rsp+38h] [rbp-C8h] BYREF
  char v21; // [rsp+40h] [rbp-C0h]
  void *v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 pitem[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v26[64]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27[6]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v4 = 0;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    memset_0(pitem, 0, 0xC0uLL);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    v10 = SHCoCreateInstance(0LL, &CLSID_StateRepoDrivenCommand, 0LL, &GUID_faafa504_848c_404d_a674_6b936bddc50d, &v22);
    v11 = v10;
    if ( v10 < 0 )
    {
      v18 = 280LL;
      goto LABEL_30;
    }
    v10 = (*(__int64 (__fastcall **)(void *, const struct _GUID *, struct _GUID *))(*(_QWORD *)v22 + 24LL))(
            v22,
            a2,
            &a4[v4]);
    v11 = v10;
    if ( v10 < 0 )
    {
      v18 = 281LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v10,
        ppv);
      goto LABEL_31;
    }
    pv = 0LL;
    lpsz = 0LL;
    v21 = 1;
    v11 = StringFromCLSID(&a4[v4], &lpsz);
    if ( v21 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        lpsz);
    if ( v11 < 0 )
    {
      v16 = (unsigned int)v11;
      v17 = 284LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)v16,
        ppv);
      goto LABEL_26;
    }
    v12 = StringCchCopyW((char *)v26, 64LL, (char *)pv);
    v11 = v12;
    if ( v12 < 0 )
    {
      v16 = (unsigned int)v12;
      v17 = 285LL;
      goto LABEL_25;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    v13 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v22)(
            v22,
            &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
            &v23);
    v11 = v13;
    if ( v13 < 0 )
      break;
    v13 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v23 + 32LL))(
            v23,
            &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
            pitem);
    v11 = v13;
    if ( v13 < 0 )
    {
      v15 = 289LL;
      goto LABEL_21;
    }
    v14 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v22)(
            v22,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            v27);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x126,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
        (const char *)(unsigned int)v14,
        ppv);
      SafeRelease<IShellItemArray>(pitem);
      goto LABEL_22;
    }
    if ( DSA_InsertItem(*this, 0x7FFFFFFF, pitem) < 0 )
    {
      SafeRelease<IUpdatableItemSet>(v27);
      SafeRelease<IShellItemArray>(pitem);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    if ( ++v4 >= a3 )
      return 0LL;
  }
  v15 = 288LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
    (const char *)(unsigned int)v13,
    ppv);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
LABEL_26:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v11;
}
