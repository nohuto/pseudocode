/*
 * XREFs of sub_18030A860 @ 0x18030A860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309BD0 @ 0x180309BD0 (sub_180309BD0.c)
 *     sub_180453BAC @ 0x180453BAC (sub_180453BAC.c)
 */

__int64 __fastcall sub_18030A860(__int64 a1)
{
  unsigned int v2; // edi

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 40));
  v2 = -2147467259;
  if ( **(_QWORD **)(a1 + 504) )
    v2 = sub_180453BAC();
  sub_180309BD0((volatile signed __int32 *)(a1 - 24));
  return v2;
}
