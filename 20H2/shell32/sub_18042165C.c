/*
 * XREFs of sub_18042165C @ 0x18042165C
 * Callers:
 *     sub_180421870 @ 0x180421870 (sub_180421870.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804206C4 @ 0x1804206C4 (sub_1804206C4.c)
 *     sub_18051ED9C @ 0x18051ED9C (sub_18051ED9C.c)
 *     sub_18051EE6C @ 0x18051EE6C (sub_18051EE6C.c)
 */

__int64 __fastcall sub_18042165C(__int64 a1)
{
  int v2; // ebx
  const char *ContentString; // rax
  unsigned int v5; // [rsp+20h] [rbp-E0h] BYREF
  struct DirectUI::Value *v6; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v9[528]; // [rsp+250h] [rbp+150h] BYREF

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 348) )
  {
    v2 = sub_1804206C4(a1, &v5, &v6);
    if ( v2 >= 0 )
    {
      v2 = sub_18051ED9C(v6, v5, v7);
      if ( v2 >= 0 )
      {
        v2 = sub_18051EE6C(v7, v9);
        if ( v2 >= 0 )
        {
          ContentString = (const char *)DirectUI::Element::GetContentString(*(DirectUI::Element **)(a1 + 320), &v6);
          if ( ContentString )
          {
            v2 = sub_180056860((char *)v8, 260LL, ContentString, v9);
            if ( v2 >= 0 )
            {
              v2 = DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 320), v8);
              DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 320), v8);
            }
            DirectUI::Value::Release(v6);
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}
