/*
 * XREFs of sub_1802A2FD0 @ 0x1802A2FD0
 * Callers:
 *     sub_1802A3BC0 @ 0x1802A3BC0 (sub_1802A3BC0.c)
 *     sub_1802A3E90 @ 0x1802A3E90 (sub_1802A3E90.c)
 *     sub_1802A3EF0 @ 0x1802A3EF0 (sub_1802A3EF0.c)
 *     sub_1802A3FC0 @ 0x1802A3FC0 (sub_1802A3FC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18029BE80 @ 0x18029BE80 (sub_18029BE80.c)
 *     sub_18029BED8 @ 0x18029BED8 (sub_18029BED8.c)
 *     sub_18029BF88 @ 0x18029BF88 (sub_18029BF88.c)
 *     sub_18029EAD8 @ 0x18029EAD8 (sub_18029EAD8.c)
 */

__int64 __fastcall sub_1802A2FD0(__int64 a1, HSTRING a2, UINT32 a3, HSTRING *a4)
{
  unsigned int v7; // edi
  HSTRING *v8; // rax
  HSTRING string[4]; // [rsp+20h] [rbp-38h] BYREF
  BOOL hasEmbedNull[2]; // [rsp+40h] [rbp-18h] BYREF

  if ( WindowsIsStringEmpty(a2) )
  {
    v7 = -2147024809;
    v8 = sub_18029BED8(string, L"Empty string is not allowed.");
  }
  else if ( WindowsGetStringLen(a2) <= a3 )
  {
    hasEmbedNull[0] = 0;
    WindowsStringHasEmbeddedNull(a2, hasEmbedNull);
    if ( !hasEmbedNull[0] )
    {
      *(_QWORD *)hasEmbedNull = a2;
      return (unsigned int)sub_18029EAD8(a4, (HSTRING *)hasEmbedNull);
    }
    v7 = -2147024809;
    v8 = sub_18029BF88(string);
  }
  else
  {
    v7 = -2147024809;
    v8 = sub_18029BE80(string);
  }
  RoOriginateError(2147942487LL, *v8);
  return v7;
}
