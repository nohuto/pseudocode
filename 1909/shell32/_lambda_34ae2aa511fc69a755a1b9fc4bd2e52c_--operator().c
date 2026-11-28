/*
 * XREFs of _lambda_34ae2aa511fc69a755a1b9fc4bd2e52c_::operator() @ 0x180233E9C
 * Callers:
 *     ?CanShowOpenOnline@COpenWithExplorerCommandEnumerator@@AEAAJPEA_N@Z @ 0x180234B10 (-CanShowOpenOnline@COpenWithExplorerCommandEnumerator@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_34ae2aa511fc69a755a1b9fc4bd2e52c_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  void *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rbx
  LPCWSTR pszStr1; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  v1 = *a1;
  if ( !*(_QWORD *)(*a1 + 40) )
    return 2147500037LL;
  v15 = 0LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v1 + 40);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v5 = (**v4)(v4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v15);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v6 = v15;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v7 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v6 + 136LL))(
           v6,
           &PKEY_ItemType,
           &pv);
    v8 = pv;
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( *(_WORD *)pv == 46 )
      {
        v9 = *a1;
        v13 = 0LL;
        v10 = *(_QWORD *)(v9 + 40);
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v13);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
               v10,
               0LL,
               &BHID_AssociationArray,
               &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
               &v13);
        if ( v5 >= 0 )
        {
          pszStr1 = 0LL;
          v11 = v13;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&pszStr1,
            0LL);
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 458756LL,
                 0LL,
                 &pszStr1);
          if ( v5 >= 0 )
          {
            v5 = 0;
            **(_BYTE **)a1[1] = StrCmpICW(pszStr1, L"Unknown") == 0;
          }
          if ( pszStr1 )
            CoTaskMemFree((LPVOID)pszStr1);
        }
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v13);
        v8 = pv;
      }
      else
      {
        v5 = -2147467259;
      }
    }
    if ( v8 )
      CoTaskMemFree(v8);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return (unsigned int)v5;
}
