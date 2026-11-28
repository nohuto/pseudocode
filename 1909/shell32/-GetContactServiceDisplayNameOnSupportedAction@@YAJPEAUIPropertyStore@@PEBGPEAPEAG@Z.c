/*
 * XREFs of ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1802019A8
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180201724 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18001DF50 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800BEC50 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetContactServiceDisplayNameOnSupportedAction(
        struct IPropertyStore *a1,
        const unsigned __int16 *a2,
        char **a3)
{
  int v5; // ebx
  unsigned int v6; // esi
  const wchar_t **v7; // r14
  unsigned int v8; // edi
  unsigned __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  struct IPropertyStore *v15; // [rsp+38h] [rbp-C8h] BYREF
  PROPERTYKEY v16; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszSource; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  WCHAR pszOutBuf[264]; // [rsp+80h] [rbp-80h] BYREF

  v15 = a1;
  *a3 = 0LL;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  v16 = PKEY_Contact_ConnectedServiceSupportedActions;
  v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
         (__int64 *)&v15,
         (__int128 *)&v16,
         (LONG *)&v14);
  if ( v5 >= 0 )
  {
    v6 = v14;
    v7 = (const wchar_t **)off_1805A9E10;
    v5 = -2147024846;
    v8 = 0;
    do
    {
      if ( v8 >= 4 )
        break;
      if ( (v6 & 1) != 0 )
        v5 = _o__wcsicmp(*v7, a2) != 0 ? v5 : 0;
      v6 >>= 1;
      ++v8;
      ++v7;
    }
    while ( v5 < 0 );
    if ( v5 >= 0 )
    {
      pszSource = 0LL;
      v16 = PKEY_Contact_ConnectedServiceDisplayName;
      v18 = 0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
      v9 = -1LL;
      v18 = -1LL;
      v19 = -1LL;
      v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             &v15,
             (__int128 *)&v16,
             (LARGE_INTEGER *)&pszSource);
      if ( v5 >= 0 )
      {
        v5 = SHLoadIndirectString(pszSource, pszOutBuf, 0x105u, 0LL);
        if ( v5 >= 0 )
        {
          do
            ++v9;
          while ( pszOutBuf[v9] );
          v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, pszOutBuf, v9, v13, a3);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v5;
}
