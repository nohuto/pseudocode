/*
 * XREFs of ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18002A2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusHandler::GetValue(
        LPCITEMIDLIST *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT v3; // ebx
  __int64 v7; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( this[3] )
  {
    v10[0] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
    if ( (**(int (__fastcall ***)(LPCITEMIDLIST, GUID *, __int64 *))&this[3]->mkid.cb)(
           this[3],
           &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7,
           v10) < 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
      v3 = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)&this[3]->mkid.cb + 24LL))(
               this[3],
               ppv,
               a2,
               a3);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      LOBYTE(v7) = 1;
      v3 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, __int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v10[0] + 40LL))(
             v10[0],
             this[4],
             v7,
             a2,
             a3);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  }
  return (unsigned int)v3;
}
