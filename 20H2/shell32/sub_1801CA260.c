/*
 * XREFs of sub_1801CA260 @ 0x1801CA260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D2B04 @ 0x1801D2B04 (sub_1801D2B04.c)
 */

__int64 __fastcall sub_1801CA260(__int64 a1, __int64 a2)
{
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  if ( PSPropertyBag_ReadDWORD(*(IPropertyBag **)(a1 + 592), L"CurrentExt", &value) >= 0 )
    PSPropertyBag_WriteDWORD(*(IPropertyBag **)(a1 + 592), L"CurrentExt", value + 1);
  return sub_1801D2B04(a1 - 96, 0LL, a2);
}
