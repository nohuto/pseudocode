/*
 * XREFs of IPropertyStore_GetUInt32 @ 0x18047424C
 * Callers:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180344B68 (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetUInt32(IPropertyStore *pps, const _tagpropertykey *pul, unsigned int *a3)
{
  HRESULT v4; // ebx
  tagPROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = pps->GetValue(pps, &PKEY_SFGAOFlags, &propvar);
  if ( v4 >= 0 )
  {
    if ( propvar.vt )
      v4 = PropVariantToUInt32(&propvar, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
