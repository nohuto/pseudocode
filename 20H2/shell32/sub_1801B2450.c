/*
 * XREFs of sub_1801B2450 @ 0x1801B2450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801B2450(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    LocalFree((HLOCAL)a1);
  return v1;
}
