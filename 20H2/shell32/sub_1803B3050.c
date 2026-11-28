/*
 * XREFs of sub_1803B3050 @ 0x1803B3050
 * Callers:
 *     sub_1803B3264 @ 0x1803B3264 (sub_1803B3264.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B3050(__int64 a1, const ITEMIDLIST *a2, __int64 a3)
{
  HRESULT v4; // ebx
  LPCITEMIDLIST v6; // [rsp+30h] [rbp-50h] BYREF
  void *v7; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pPropVar; // [rsp+40h] [rbp-40h] BYREF
  VARIANT pVar; // [rsp+58h] [rbp-28h] BYREF

  v4 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_1805F4748, &v7, &v6);
  if ( v4 >= 0 )
  {
    memset(&pVar, 0, sizeof(pVar));
    v4 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)v7 + 136LL))(
           v7,
           v6,
           &rpkey,
           &pVar);
    if ( v4 >= 0 )
    {
      memset(&pPropVar, 0, sizeof(pPropVar));
      v4 = VariantToPropVariant(&pVar, &pPropVar);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a3 + 48LL))(
               a3,
               &rpkey,
               &pPropVar);
        PropVariantClear(&pPropVar);
      }
      VariantClear(&pVar);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
