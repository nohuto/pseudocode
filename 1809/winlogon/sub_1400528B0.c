/*
 * XREFs of sub_1400528B0 @ 0x1400528B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400528B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !a2 )
    __fastfail(7u);
  *(_QWORD *)a2 = off_1400821E0;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  result = a2;
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
