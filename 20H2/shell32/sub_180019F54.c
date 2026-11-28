/*
 * XREFs of sub_180019F54 @ 0x180019F54
 * Callers:
 *     sub_180019F18 @ 0x180019F18 (sub_180019F18.c)
 * Callees:
 *     sub_18001A018 @ 0x18001A018 (sub_18001A018.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_180019F54(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_180596200;
  a1[1] = off_1805961E0;
  a1[2] = off_1805961B0;
  sub_1800444F8(a1 + 12);
  v2 = a1[10];
  a1[10] = 0LL;
  if ( v2 )
    sub_18001A018();
  return sub_180019FB0(a1);
}
