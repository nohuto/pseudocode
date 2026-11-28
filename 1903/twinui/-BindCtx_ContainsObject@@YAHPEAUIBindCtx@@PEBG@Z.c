/*
 * XREFs of ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x18030CE84
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18030CF50 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18030F050 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18031014C (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_ContainsObject(IBindCtx *pbc, wchar_t *psz)
{
  unsigned int v2; // ebx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( pbc && pbc->GetObjectParam(pbc, psz, &punk) >= 0 )
  {
    v2 = 1;
    punk->Release(punk);
  }
  return v2;
}
