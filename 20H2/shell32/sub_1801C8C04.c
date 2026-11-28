/*
 * XREFs of sub_1801C8C04 @ 0x1801C8C04
 * Callers:
 *     sub_1801D3978 @ 0x1801D3978 (sub_1801D3978.c)
 *     sub_180340234 @ 0x180340234 (sub_180340234.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CA194 @ 0x1801CA194 (sub_1801CA194.c)
 */

void __fastcall sub_1801C8C04(unsigned int a1, char *a2)
{
  _BYTE v4[16]; // [rsp+20h] [rbp-78h] BYREF
  WCHAR Buffer[40]; // [rsp+30h] [rbp-68h] BYREF

  if ( a2 )
  {
    *(_WORD *)a2 = 0;
    if ( LoadStringW(hInstance, 0x314Du, Buffer, 40) )
    {
      if ( (int)sub_1801CA194(a1, v4) >= 0 )
        sub_180056860(a2, 40LL, (const char *)Buffer, v4);
    }
  }
}
