/*
 * XREFs of sub_140065FE8 @ 0x140065FE8
 * Callers:
 *     sub_140065CD0 @ 0x140065CD0 (sub_140065CD0.c)
 *     sub_140065D70 @ 0x140065D70 (sub_140065D70.c)
 *     sub_140065E30 @ 0x140065E30 (sub_140065E30.c)
 *     sub_140065EB0 @ 0x140065EB0 (sub_140065EB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140065FE8(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v5; // ecx

  if ( (unsigned int)(a2 - 4) <= 2 )
  {
    v5 = 1100;
  }
  else if ( a2 == 7 )
  {
    v5 = 1103;
  }
  else if ( a3 == 5 )
  {
    v5 = a4 != 0 ? 3000 : 1102;
  }
  else
  {
    v5 = a4 != 0 ? 3001 : 1101;
  }
  return sub_140008F34(v5, 6u, 0x10u, *(_QWORD *)(a1 + 24));
}
