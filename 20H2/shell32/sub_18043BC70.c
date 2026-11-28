/*
 * XREFs of sub_18043BC70 @ 0x18043BC70
 * Callers:
 *     sub_18029CE10 @ 0x18029CE10 (sub_18029CE10.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18008A7A4 @ 0x18008A7A4 (sub_18008A7A4.c)
 */

void __fastcall sub_18043BC70(__int64 a1)
{
  unsigned int v2; // ecx

  *(_QWORD *)a1 = &off_1805C7900;
  sub_1800444F8((__int64 *)(a1 + 536));
  v2 = *(_DWORD *)(a1 + 532);
  if ( v2 != -1 )
  {
    sub_18008A7A4(v2);
    *(_DWORD *)(a1 + 532) = -1;
  }
}
