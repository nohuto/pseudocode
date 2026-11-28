/*
 * XREFs of ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180278F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x180208C80 (SHCreateItemFromRelativeName.c)
 *     ?CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180278EB0 (-CSimpleItemResources_CreateInstance@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityMana.c)
 *     ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802791F0 (-CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     StgMakeUniqueName @ 0x180299CD0 (StgMakeUniqueName.c)
 */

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
  __int64 v12; // rcx
  HRESULT v13; // ebx
  DWORD v14; // ebx
  HRESULT UniqueName; // eax
  HRESULT StreamOrStorage; // eax
  struct IBindCtx *v17; // rdx
  struct IInternetSecurityManager *v18; // r8
  const struct _GUID *v19; // r9
  PCWSTR pszName[10]; // [rsp+40h] [rbp-69h] BYREF
  struct IShellItem *ppv; // [rsp+90h] [rbp-19h] BYREF
  IStorage *pstgParent; // [rsp+98h] [rbp-11h] BYREF
  void *v24; // [rsp+A0h] [rbp-9h] BYREF

  *a7 = 0LL;
  *a9 = 0LL;
  v12 = *((_QWORD *)this + 2);
  pstgParent = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IStorage **))(*(_QWORD *)v12 + 24LL))(
          v12,
          0LL,
          &BHID_Storage,
          &GUID_0000000b_0000_0000_c000_000000000046,
          &pstgParent);
  if ( v13 >= 0 )
  {
    v14 = (a5 & 2) << 11;
    memset_0(pszName, 0, sizeof(pszName));
    ppv = 0LL;
    if ( (a3 & 0x10) != 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      if ( (a5 & 1) != 0 )
        UniqueName = StgMakeUniqueName(pstgParent, a2, v14, &GUID_0000000b_0000_0000_c000_000000000046, (void **)&ppv);
      else
        UniqueName = CreateStreamOrStorage(
                       pstgParent,
                       a2,
                       v14,
                       &GUID_0000000b_0000_0000_c000_000000000046,
                       (void **)&ppv);
      v13 = UniqueName;
      if ( UniqueName >= 0 )
        v13 = ((__int64 (__fastcall *)(struct IShellItem *, PCWSTR *, _QWORD))ppv->lpVtbl[2].AddRef)(ppv, pszName, 0LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
      if ( (a5 & 1) != 0 )
        StreamOrStorage = StgMakeUniqueName(
                            pstgParent,
                            a2,
                            v14,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            (void **)&ppv);
      else
        StreamOrStorage = CreateStreamOrStorage(
                            pstgParent,
                            a2,
                            v14,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            (void **)&ppv);
      v13 = StreamOrStorage;
      if ( StreamOrStorage >= 0 )
        v13 = ((__int64 (__fastcall *)(struct IShellItem *, PCWSTR *, _QWORD))ppv->lpVtbl[1].GetParent)(
                ppv,
                pszName,
                0LL);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    }
    if ( v13 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
      v13 = SHCreateItemFromRelativeName(
              *((IShellItem **)this + 2),
              pszName[0],
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&ppv);
      if ( v13 >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        v13 = CSimpleItemResources_CreateInstance(ppv, v17, v18, v19, &v24);
        if ( v13 >= 0 )
        {
          v13 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v24)(v24, a8, a9);
          if ( v13 >= 0 )
          {
            v13 = ((__int64 (__fastcall *)(struct IShellItem *, const struct _GUID *, void **))ppv->lpVtbl->QueryInterface)(
                    ppv,
                    a6,
                    a7);
            if ( v13 < 0 )
              SafeRelease<IItemCollection>((__int64 *)a9);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      }
      CoTaskMemFree((LPVOID)pszName[0]);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pstgParent);
  return (unsigned int)v13;
}
