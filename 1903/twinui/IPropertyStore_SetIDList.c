/*
 * XREFs of IPropertyStore_SetIDList @ 0x180415EFC
 * Callers:
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18031053C (-_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_SetIDList(IPropertyStore *pps, const _tagpropertykey *pidl, _ITEMIDLIST_ABSOLUTE *a3)
{
  tagPROPVARIANT var; // [rsp+20h] [rbp-28h] BYREF

  var.bstrblobVal.pData = (unsigned __int8 *)a3;
  var.decVal.Lo32 = ILGetSize(a3);
  var.vt = 4113;
  return ((__int64 (__fastcall *)(IPropertyStore *, _tagpropertykey *, tagPROPVARIANT *))pps->SetValue)(
           pps,
           &PKEY_DelegateIDList,
           &var);
}
