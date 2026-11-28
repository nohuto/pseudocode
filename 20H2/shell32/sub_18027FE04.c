/*
 * XREFs of sub_18027FE04 @ 0x18027FE04
 * Callers:
 *     sub_180050940 @ 0x180050940 (sub_180050940.c)
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 * Callees:
 *     sub_18004C6A4 @ 0x18004C6A4 (sub_18004C6A4.c)
 *     sub_1800B5E4C @ 0x1800B5E4C (sub_1800B5E4C.c)
 */

char __fastcall sub_18027FE04(__int64 **a1)
{
  int v1; // eax
  __int64 v2; // r9
  __int64 **v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  v5 = 0LL;
  v4 = a1;
  while ( 1 )
  {
    LOBYTE(v1) = sub_18004C6A4(&v4);
    if ( !v1 )
      break;
    if ( v5 == v2 )
    {
      LOBYTE(v1) = (unsigned __int8)sub_1800B5E4C((__int64)&v4);
      return v1;
    }
  }
  return v1;
}
