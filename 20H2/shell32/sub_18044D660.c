/*
 * XREFs of sub_18044D660 @ 0x18044D660
 * Callers:
 *     sub_180299200 @ 0x180299200 (sub_180299200.c)
 *     sub_18029ABFC @ 0x18029ABFC (sub_18029ABFC.c)
 *     sub_18044D660 @ 0x18044D660 (sub_18044D660.c)
 * Callees:
 *     sub_18044D660 @ 0x18044D660 (sub_18044D660.c)
 */

__int64 __fastcall sub_18044D660(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  *(_BYTE *)(a1 + 16) = 0;
  if ( *(_QWORD *)(a1 + 120) )
    return sub_18044D660();
  return result;
}
