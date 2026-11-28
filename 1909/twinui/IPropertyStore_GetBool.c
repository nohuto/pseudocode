/*
 * XREFs of IPropertyStore_GetBool @ 0x18000F498
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x18000EE50 (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetBool(__int64 a1, __int64 a2, BOOL *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+5Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  pfRet = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &PKEY_AppUserModel_IsDestListSeparator,
         &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt )
      v4 = PropVariantToBoolean(&pvar, &pfRet);
    else
      v4 = -2147023728;
    PropVariantClear(&pvar);
  }
  *a3 = pfRet;
  return (unsigned int)v4;
}
