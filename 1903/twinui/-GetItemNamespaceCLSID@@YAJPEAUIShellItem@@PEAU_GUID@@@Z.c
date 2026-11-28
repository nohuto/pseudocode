/*
 * XREFs of ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18034699C
 * Callers:
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x18034F0CC (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180350F44 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetItemNamespaceCLSID(IShellItem *psi, _GUID *pclsid)
{
  int ClassID; // ebx
  __int64 v4; // rax
  IShellItem2 *psi2; // [rsp+40h] [rbp+8h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp+10h] BYREF

  *pclsid = GUID_NULL;
  ClassID = psi->QueryInterface(psi, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&psi2);
  if ( ClassID >= 0 )
  {
    ClassID = psi2->GetCLSID(psi2, &PKEY_NamespaceCLSID, pclsid);
    if ( ClassID < 0 )
      goto LABEL_6;
    v4 = *(_QWORD *)&pclsid->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&pclsid->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v4 = *(_QWORD *)pclsid->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v4 )
    {
LABEL_6:
      ClassID = psi2->BindToHandler(
                  psi2,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  (void **)&psf);
      if ( ClassID >= 0 )
      {
        ClassID = IUnknown_GetClassID(psf, pclsid);
        psf->Release(psf);
      }
    }
    psi2->Release(psi2);
  }
  return (unsigned int)ClassID;
}
