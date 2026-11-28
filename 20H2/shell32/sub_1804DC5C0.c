/*
 * XREFs of sub_1804DC5C0 @ 0x1804DC5C0
 * Callers:
 *     sub_1804DB160 @ 0x1804DB160 (sub_1804DB160.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804DB530 @ 0x1804DB530 (sub_1804DB530.c)
 *     sub_1804DB5A0 @ 0x1804DB5A0 (sub_1804DB5A0.c)
 */

int __fastcall sub_1804DC5C0(__int64 a1, IStream *a2, char a3)
{
  int result; // eax
  unsigned int v7; // esi
  int v8; // edi
  unsigned int pv; // [rsp+20h] [rbp-28h] BYREF

  result = IStream_Read(a2, &pv, 4u);
  if ( result >= 0 )
  {
    v7 = pv;
    result = IStream_Read(a2, &pv, 4u);
    if ( result >= 0 )
    {
      v8 = pv;
      if ( a3 )
      {
        result = sub_1804DB5A0(a1 + 32, v7);
        if ( result >= 0 )
          return sub_1804DB530(a1 + 32, v8);
      }
    }
  }
  return result;
}
