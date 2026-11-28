/*
 * XREFs of ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1802A78F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x18022CA40 (SHCreateItemFromRelativeName.c)
 *     ?CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A7830 (-CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityMana.c)
 *     ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802A7BD0 (-CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     StgMakeUniqueName @ 0x1802C9A70 (StgMakeUniqueName.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CTransferFallback::CreateItem(
        CTransferFallback *this,
        const unsigned __int16 *a2,
        char a3,
        __int64 a4,
        char a5,
        const struct _GUID *a6,
        void **a7,
        const struct _GUID *a8,
        void **a9)
{
  HRESULT v12; // ebx
  DWORD v13; // ebx
  HRESULT UniqueName; // eax
  HRESULT StreamOrStorage; // eax
  struct IBindCtx *v16; // rdx
  struct IInternetSecurityManager *v17; // r8
  const struct _GUID *v18; // r9
  PCWSTR pszName[10]; // [rsp+40h] [rbp-69h] BYREF
  struct IShellItem *ppv; // [rsp+90h] [rbp-19h] BYREF
  IStorage *pstgParent; // [rsp+98h] [rbp-11h] BYREF
  void *v23; // [rsp+A0h] [rbp-9h] BYREF

  *a7 = 0LL;
  *a9 = 0LL;
  pstgParent = 0LL;
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, IStorage **))(**((_QWORD **)this + 2) + 24LL))(
          *((_QWORD *)this + 2),
          0LL,
          &BHID_Storage,
          &GUID_0000000b_0000_0000_c000_000000000046,
          &pstgParent);
  if ( v12 >= 0 )
  {
    v13 = (a5 & 2) << 11;
    memset_0(pszName, 0, sizeof(pszName));
    ppv = 0LL;
    if ( (a3 & 0x10) != 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      if ( (a5 & 1) != 0 )
        UniqueName = StgMakeUniqueName(pstgParent, a2, v13, &GUID_0000000b_0000_0000_c000_000000000046, (void **)&ppv);
      else
        UniqueName = CreateStreamOrStorage(
                       pstgParent,
                       a2,
                       v13,
                       &GUID_0000000b_0000_0000_c000_000000000046,
                       (void **)&ppv);
      v12 = UniqueName;
      if ( UniqueName >= 0 )
        v12 = ((__int64 (__fastcall *)(struct IShellItem *, PCWSTR *, _QWORD))ppv->lpVtbl[2].AddRef)(ppv, pszName, 0LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      if ( (a5 & 1) != 0 )
        StreamOrStorage = StgMakeUniqueName(
                            pstgParent,
                            a2,
                            v13,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            (void **)&ppv);
      else
        StreamOrStorage = CreateStreamOrStorage(
                            pstgParent,
                            a2,
                            v13,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            (void **)&ppv);
      v12 = StreamOrStorage;
      if ( StreamOrStorage >= 0 )
        v12 = ((__int64 (__fastcall *)(struct IShellItem *, PCWSTR *, _QWORD))ppv->lpVtbl[1].GetParent)(
                ppv,
                pszName,
                0LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    }
    if ( v12 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      v12 = SHCreateItemFromRelativeName(
              *((IShellItem **)this + 2),
              pszName[0],
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&ppv);
      if ( v12 >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        v12 = CSimpleItemResources_CreateInstance(ppv, v16, v17, v18, &v23);
        if ( v12 >= 0 )
        {
          v12 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v23)(v23, a8, a9);
          if ( v12 >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(struct IShellItem *, const struct _GUID *, void **))ppv->lpVtbl->QueryInterface)(
                    ppv,
                    a6,
                    a7);
            if ( v12 < 0 )
              SafeRelease<IShellView>((__int64 *)a9);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      }
      CoTaskMemFree((LPVOID)pszName[0]);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pstgParent);
  return (unsigned int)v12;
}
