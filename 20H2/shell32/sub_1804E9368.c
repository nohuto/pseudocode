/*
 * XREFs of sub_1804E9368 @ 0x1804E9368
 * Callers:
 *     sub_1804E8DC4 @ 0x1804E8DC4 (sub_1804E8DC4.c)
 * Callees:
 *     sub_1804D9020 @ 0x1804D9020 (sub_1804D9020.c)
 *     sub_1804E8AB4 @ 0x1804E8AB4 (sub_1804E8AB4.c)
 */

__int64 __fastcall sub_1804E9368(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 5568) )
  {
    sub_1804E8AB4(&qword_1806D8768);
    sub_1804E8AB4(&qword_1806D8770);
    IUnknown_SetSite(*(IUnknown **)(a1 + 5568), 0LL);
    sub_1804D9020(*(volatile signed __int32 **)(a1 + 5568));
  }
  return 2147500037LL;
}
