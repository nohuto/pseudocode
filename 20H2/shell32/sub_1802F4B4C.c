/*
 * XREFs of sub_1802F4B4C @ 0x1802F4B4C
 * Callers:
 *     sub_180109624 @ 0x180109624 (sub_180109624.c)
 *     sub_180320C20 @ 0x180320C20 (sub_180320C20.c)
 *     sub_180341610 @ 0x180341610 (sub_180341610.c)
 *     sub_1803C3350 @ 0x1803C3350 (sub_1803C3350.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F4B4C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HRESULT v7; // ebx
  PROPERTYKEY propkey; // [rsp+30h] [rbp-298h] BYREF
  PROPVARIANT pPropVar; // [rsp+48h] [rbp-280h] BYREF
  VARIANT pVar; // [rsp+60h] [rbp-268h] BYREF
  WCHAR pwszText[264]; // [rsp+80h] [rbp-248h] BYREF

  *(_DWORD *)(a4 + 8) = 2;
  *(_BYTE *)(a4 + 16) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)a1 + 152LL))(a1, a3, &propkey);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, PROPERTYKEY *, VARIANT *))(*(_QWORD *)a1 + 136LL))(
           a1,
           a2,
           &propkey,
           &pVar);
    if ( v7 >= 0 )
    {
      v7 = VariantToPropVariant(&pVar, &pPropVar);
      if ( v7 >= 0 )
      {
        v7 = PSFormatForDisplay(&propkey, &pPropVar, PDFF_DEFAULT, pwszText, 0x104u);
        if ( v7 >= 0 )
        {
          *(_DWORD *)(a4 + 8) = 0;
          v7 = SHStrDupW(pwszText, (LPWSTR *)(a4 + 16));
        }
        PropVariantClear(&pPropVar);
      }
      VariantClear(&pVar);
    }
  }
  return (unsigned int)v7;
}
