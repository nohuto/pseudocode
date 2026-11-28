/*
 * XREFs of ?RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1802A8470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x18022CA40 (SHCreateItemFromRelativeName.c)
 *     CreateUniqueName @ 0x18024E790 (CreateUniqueName.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTransferFallback::RenameItem(
        CTransferFallback *this,
        struct IShellItem *a2,
        WCHAR *a3,
        char a4,
        struct IShellItem **ppv)
{
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, const GUID *, GUID *, __int64 *); // rbx
  int v11; // ebx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // rbx
  __int64 v14; // r8
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-48h] BYREF
  int v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v22; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]
  __int64 v24; // [rsp+70h] [rbp-10h]

  *ppv = 0LL;
  v16 = 0LL;
  v9 = *((_QWORD *)this + 3);
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v11 = v10(v9, 0LL, &BHID_Storage, &GUID_0000000b_0000_0000_c000_000000000046, &v16);
  if ( v11 >= 0 )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a2, 2147581953LL, &v19);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *))(*(_QWORD *)v16 + 104LL))(v16, v19, a3);
      if ( v11 != -2147286960 )
      {
LABEL_16:
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 72LL))(v16, 0LL);
          if ( v11 >= 0 )
            v11 = SHCreateItemFromRelativeName(
                    *((IShellItem **)this + 3),
                    a3,
                    0LL,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (void **)ppv);
        }
        goto LABEL_19;
      }
      if ( (a4 & 1) != 0 )
      {
        v17 = 0LL;
        GetParent = a2->lpVtbl->GetParent;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
        v11 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))GetParent)(a2, &v17);
        if ( v11 >= 0 )
        {
          v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
                  a2,
                  541065216LL,
                  &v18);
          if ( v11 >= 0 )
          {
            v22 = 0LL;
            v23 = 0LL;
            v24 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
            v23 = -1LL;
            v24 = -1LL;
            v14 = 128LL;
            if ( v18 == 0x20000000 )
              v14 = 16LL;
            v11 = CreateUniqueName(v17, a3, v14, 2, &v22);
            if ( v11 >= 0 )
              v11 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v16 + 104LL))(
                      v16,
                      v19,
                      v22);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v17);
        goto LABEL_16;
      }
      if ( (a4 & 2) != 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v16 + 96LL))(v16, a3);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *))(*(_QWORD *)v16 + 104LL))(v16, v19, a3);
          goto LABEL_16;
        }
      }
    }
LABEL_19:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return (unsigned int)v11;
}
