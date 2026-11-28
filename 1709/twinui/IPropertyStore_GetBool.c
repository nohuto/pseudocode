/*
 * XREFs of IPropertyStore_GetBool @ 0x180474160
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802AEE6C (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetBool(IPropertyStore *pps, const _tagpropertykey *pfRet, int *a3)
{
  HRESULT v4; // ebx
  tagPROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF
  int fRet; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+5Ch] [rbp+14h]

  v8 = HIDWORD(pfRet);
  fRet = 0;
  v4 = pps->GetValue(pps, &PKEY_AppUserModel_IsDestListSeparator, &propvar);
  if ( v4 >= 0 )
  {
    if ( propvar.vt )
      v4 = PropVariantToBoolean(&propvar, &fRet);
    else
      v4 = -2147023728;
    PropVariantClear(&propvar);
  }
  *a3 = fRet;
  return (unsigned int)v4;
}
