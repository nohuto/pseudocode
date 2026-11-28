/*
 * XREFs of sub_140005CB0 @ 0x140005CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140004BE4 @ 0x140004BE4 (sub_140004BE4.c)
 */

char __fastcall sub_140005CB0(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  char v6; // al
  char v7; // dl

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16)
    || (v6 = sub_140004BE4(*(_QWORD *)(a1 + 24), *a2, *a3, *a4, *a5), v7 = 0, v6) )
  {
    v7 = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return v7;
}
