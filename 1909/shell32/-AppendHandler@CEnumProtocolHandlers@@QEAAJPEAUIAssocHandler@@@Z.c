/*
 * XREFs of ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x18025B6B4
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18025DAE8 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x1801143EC (-ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019E008 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CEnumProtocolHandlers::AppendHandler(CEnumProtocolHandlers *this, struct IAssocHandler *a2)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rax
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v10; // rbx
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h]
  __int64 v17; // [rsp+50h] [rbp-30h]
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+68h] [rbp-18h]

  if ( ShouldSkipHandler(a2) )
    return 0LL;
  v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)this + 16,
         4uLL);
  if ( v5 < 0 )
    return (unsigned int)v5;
  lpString1 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v14) < 0
    || (v6 = v14,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1),
        v19 = -1LL,
        v20 = -1LL,
        (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v6 + 32LL))(v6, &lpString1) < 0)
    || (v7 = 0LL, !*((_QWORD *)this + 3)) )
  {
LABEL_11:
    v11 = *((_QWORD *)this + 3);
    v5 = 0;
    if ( v11 != *((_QWORD *)this + 5)
      || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)this + 16,
                 v11 + 1),
          v5 >= 0) )
    {
      v12 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
      if ( v12 )
        *v12 = a2;
    }
    if ( v5 >= 0 )
      ((void (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->AddRef)(a2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    return (unsigned int)v5;
  }
  while ( 1 )
  {
    v8 = *((_QWORD *)this + 2);
    lpString2 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v13 = 0LL;
    v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v8 + 8 * v7);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    if ( (**v9)(v9, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v13) >= 0 )
    {
      v10 = v13;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v16 = -1LL;
      v17 = -1LL;
      if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v10 + 32LL))(v10, &lpString2) >= 0
        && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
      {
        break;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 3) )
      goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return 2147500037LL;
}
