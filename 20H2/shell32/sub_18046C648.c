/*
 * XREFs of sub_18046C648 @ 0x18046C648
 * Callers:
 *     sub_180469310 @ 0x180469310 (sub_180469310.c)
 *     sub_18046C0E8 @ 0x18046C0E8 (sub_18046C0E8.c)
 * Callees:
 *     sub_18046C694 @ 0x18046C694 (sub_18046C694.c)
 */

void __fastcall sub_18046C648(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  int v5; // eax
  __int64 v6; // r10
  __int64 v7; // r11

  if ( a2 < *(_DWORD *)(a1 + 8) )
  {
    if ( *(_QWORD *)a1 )
    {
      v5 = sub_18046C694(*(unsigned int *)(*(_QWORD *)a1 + 12LL * a2), a3, a4, a5);
      *(_DWORD *)(v7 + 4 * v6) = v5;
    }
  }
}
