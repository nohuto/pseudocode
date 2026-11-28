/*
 * XREFs of ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000A7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusHandler::GetValue(
        LPCITEMIDLIST *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT v3; // ebx
  __int64 v7; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  v3 = 0;
  a3->bstrblobVal.pData = 0LL;
  if ( this[3] )
  {
    v10[0] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
    if ( (**(__int64 (__fastcall ***)(LPCITEMIDLIST, GUID *, _QWORD *))&this[3]->mkid.cb)(
           this[3],
           &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7,
           v10) < 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
      v3 = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)&this[3]->mkid.cb + 24LL))(
               this[3],
               ppv,
               a2,
               a3);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
    }
    else
    {
      LOBYTE(v7) = 1;
      v3 = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, __int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v10[0] + 40LL))(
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
