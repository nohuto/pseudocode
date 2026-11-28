/*
 * XREFs of sub_1804A6CD0 @ 0x1804A6CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A58FC @ 0x1804A58FC (sub_1804A58FC.c)
 */

__int64 __fastcall sub_1804A6CD0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1624));
  if ( !v1 && a1 )
    sub_1804A58FC((_QWORD *)a1, 1);
  return v1;
}
