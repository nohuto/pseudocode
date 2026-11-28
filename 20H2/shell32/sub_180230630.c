/*
 * XREFs of sub_180230630 @ 0x180230630
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022EBD0 @ 0x18022EBD0 (sub_18022EBD0.c)
 */

__int64 __fastcall sub_180230630(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_18022EBD0((LPVOID *)a1, 1);
  return v1;
}
