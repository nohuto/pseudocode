/*
 * XREFs of sub_1801D14C0 @ 0x1801D14C0
 * Callers:
 *     sub_1801CF850 @ 0x1801CF850 (sub_1801CF850.c)
 *     sub_1801D8E3C @ 0x1801D8E3C (sub_1801D8E3C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801D14C0(__int64 a1)
{
  unsigned int v1; // ebx
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  v1 = -2147467259;
  if ( PSPropertyBag_ReadDWORD(*(IPropertyBag **)(a1 + 688), L"HR", &value) >= 0 )
    return value;
  return v1;
}
