/*
 * XREFs of IPropertyStore_SetBool @ 0x1804742C0
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x180344908 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18034505C (-_ParseAsBarricadePage@CAppInstanceFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803452BC (-_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_SetBool(IPropertyStore *pps, const _tagpropertykey *pk, int bValue)
{
  __int16 v3; // ax
  tagPROPVARIANT var; // [rsp+20h] [rbp-28h] BYREF

  var.vt = 11;
  v3 = 0;
  if ( bValue )
    v3 = -1;
  var.iVal = v3;
  return ((__int64 (__fastcall *)(IPropertyStore *, const _tagpropertykey *, tagPROPVARIANT *))pps->SetValue)(
           pps,
           pk,
           &var);
}
