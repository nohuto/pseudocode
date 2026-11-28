/*
 * XREFs of ?RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x18022BAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x1801BE730 (SHCreateItemFromRelativeName.c)
 *     CreateUniqueName @ 0x1801DA8C0 (CreateUniqueName.c)
 */

__int64 __fastcall CTransferFallback::RenameItem(
        CTransferFallback *this,
        struct IShellItem *a2,
        WCHAR *a3,
        char a4,
        struct IShellItem **ppv)
{
  __int64 v9; // rbx
  int v10; // ebx
  unsigned int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v14; // [rsp+38h] [rbp-48h] BYREF
  int v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v19; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h]

  v13 = 0LL;
  *ppv = 0LL;
  v9 = *((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
          v9,
          0LL,
          &BHID_Storage,
          &GUID_0000000b_0000_0000_c000_000000000046,
          &v13);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))a2->lpVtbl->GetDisplayName)(
            a2,
            2147581953LL,
            &v16);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *))(*(_QWORD *)v13 + 104LL))(v13, v16, a3);
      if ( v10 != -2147286960 )
      {
LABEL_16:
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 72LL))(v13, 0LL);
          if ( v10 >= 0 )
            v10 = SHCreateItemFromRelativeName(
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
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
        v10 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))a2->lpVtbl->GetParent)(a2, &v14);
        if ( v10 >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
                  a2,
                  541065216LL,
                  &v15);
          if ( v10 >= 0 )
          {
            v19 = 0LL;
            v20 = 0LL;
            v11 = 128;
            v21 = 0LL;
            if ( v15 == 0x20000000 )
              v11 = 16;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
            v20 = -1LL;
            v21 = -1LL;
            v10 = CreateUniqueName(v14, a3, v11, 2, &v19);
            if ( v10 >= 0 )
              v10 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v13 + 104LL))(
                      v13,
                      v16,
                      v19);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
        goto LABEL_16;
      }
      if ( (a4 & 2) != 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v13 + 96LL))(v13, a3);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *))(*(_QWORD *)v13 + 104LL))(v13, v16, a3);
          goto LABEL_16;
        }
      }
    }
LABEL_19:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)v10;
}
