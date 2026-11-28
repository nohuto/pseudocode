/*
 * XREFs of SqmGetUserId @ 0x180110AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SqmGetUserId(__int64 a1, _OWORD *a2)
{
  if ( a2 )
    *a2 = 0LL;
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
