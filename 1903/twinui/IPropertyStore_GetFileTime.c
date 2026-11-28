/*
 * XREFs of IPropertyStore_GetFileTime @ 0x1804156E0
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x18030FAFC (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     PropVariantClear_0 @ 0x1800B0643 (PropVariantClear_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetFileTime(IPropertyStore *pps, const _tagpropertykey *pft, int a3, _FILETIME *key)
{
  HRESULT v5; // ebx
  tagPROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v5 = pps->GetValue(pps, &PKEY_DateModified, &propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToFileTime(&propvar, 0, key);
    PropVariantClear_0(&propvar);
  }
  return (unsigned int)v5;
}
