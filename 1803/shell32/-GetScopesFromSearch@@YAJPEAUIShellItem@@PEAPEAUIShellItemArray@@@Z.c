/*
 * XREFs of ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x18017E988
 * Callers:
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18017E84C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18017E8F8 (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetScopesFromSearch(struct IShellItem *a1, struct IShellItemArray **a2)
{
  HRESULT ScopeFromUnknown; // ebx
  const struct _GUID *v5; // rdx
  void *v6; // rbx
  unsigned int v7; // edi
  CEnumerableObjectCollection *v8; // rbx
  __int64 v9; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  CEnumerableObjectCollection *v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  void *v15; // [rsp+50h] [rbp-20h] BYREF
  struct IUnknown *v16; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  ScopeFromUnknown = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IUnknown **))a1->lpVtbl->BindToHandler)(
                       a1,
                       0LL,
                       &BHID_SFObject,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v16);
  if ( ScopeFromUnknown >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    ScopeFromUnknown = GetScopeFromUnknown(v16, v5, &v15);
    if ( ScopeFromUnknown >= 0 )
    {
      v12 = 0LL;
      v6 = v15;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v12);
      ScopeFromUnknown = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, CEnumerableObjectCollection **))(*(_QWORD *)v6 + 64LL))(
                           v6,
                           0LL,
                           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                           &v12);
      if ( ScopeFromUnknown >= 0 )
      {
        ScopeFromUnknown = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v12 + 24LL))(
                             v12,
                             &v17);
        if ( ScopeFromUnknown >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
          v7 = 0;
          ScopeFromUnknown = CoCreateInstance(
                               &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
                               0LL,
                               1u,
                               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                               &ppv);
          if ( ScopeFromUnknown >= 0 )
          {
            do
            {
              if ( v7 >= v17 )
                break;
              v14 = 0LL;
              v8 = v12;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
              ScopeFromUnknown = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                                   v8,
                                   v7,
                                   &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                   &v14);
              if ( ScopeFromUnknown >= 0 )
              {
                v13 = 0LL;
                v9 = v14;
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
                ScopeFromUnknown = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 120LL))(
                                     v9,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &v13);
                if ( ScopeFromUnknown >= 0 )
                  ScopeFromUnknown = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v13);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
              ++v7;
            }
            while ( ScopeFromUnknown >= 0 );
            if ( ScopeFromUnknown >= 0 )
              ScopeFromUnknown = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
                                   ppv,
                                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   a2);
          }
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
        }
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return (unsigned int)ScopeFromUnknown;
}
