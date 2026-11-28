/*
 * XREFs of sub_180299200 @ 0x180299200
 * Callers:
 *     sub_18029B424 @ 0x18029B424 (sub_18029B424.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18029A320 @ 0x18029A320 (sub_18029A320.c)
 *     sub_18044D660 @ 0x18044D660 (sub_18044D660.c)
 */

__int64 __fastcall sub_180299200(__int64 *a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx

  sub_1800444F8(a1 + 10);
  sub_1800444F8(a1 + 13);
  sub_1800444F8(a1 + 11);
  v2 = 0;
  v3 = a1 + 2;
  do
  {
    if ( *v3 )
    {
      sub_18044D660();
      sub_18029A320(*v3);
      *v3 = 0LL;
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 8 );
  return 1LL;
}
