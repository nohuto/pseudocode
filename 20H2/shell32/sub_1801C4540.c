/*
 * XREFs of sub_1801C4540 @ 0x1801C4540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801C4354 @ 0x1801C4354 (sub_1801C4354.c)
 */

void __fastcall sub_1801C4540(unsigned __int64 a1)
{
  unsigned __int64 v1; // r8
  _RTL_CRITICAL_SECTION *v2; // rcx

  if ( (a1 & 0x80000000) != 0 )
  {
    if ( !byte_1806D75F0 )
      return;
    v1 = a1 & 0xFFFFFFFF7FFFFFFFuLL;
    v2 = &stru_1806D76A0;
  }
  else
  {
    if ( !byte_1806D75F0 )
      return;
    v1 = a1;
    v2 = &stru_1806D7658;
  }
  sub_1801C4354(v2, &stru_1806D7610, v1);
}
