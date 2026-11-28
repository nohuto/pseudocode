/*
 * XREFs of sub_1803BB790 @ 0x1803BB790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BB790(__int64 a1, IPropertyBag *a2)
{
  HRESULT v4; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-28h] BYREF
  GUID value; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v4 = PSPropertyBag_ReadGUID(a2, L"Element", &value);
  if ( v4 >= 0 )
  {
    v4 = PSPropertyBag_ReadBSTR(a2, L"InitString", &bstrString);
    if ( v4 >= 0 )
    {
      sub_18008C458(&value, (__int64)bstrString, (__int64)&xmmword_1805F52E0, (_QWORD *)(a1 + 48));
      SysFreeString(bstrString);
      v4 = 0;
    }
  }
  PSPropertyBag_ReadBSTR(a2, L"propertiestext", (BSTR *)(a1 + 64));
  PSPropertyBag_ReadBSTR(a2, L"opentext", (BSTR *)(a1 + 80));
  PSPropertyBag_ReadBSTR(a2, L"properties", (BSTR *)(a1 + 72));
  return (unsigned int)v4;
}
