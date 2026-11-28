/*
 * XREFs of sub_18010E280 @ 0x18010E280
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 */

__int64 __fastcall sub_18010E280(__int64 a1)
{
  __int64 v1; // rcx

  if ( sub_18004640C(a1) )
    return *(_QWORD *)(*(_QWORD *)(v1 + 576) + 8LL);
  else
    return v1 + 52;
}
