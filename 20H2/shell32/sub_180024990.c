/*
 * XREFs of sub_180024990 @ 0x180024990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180024990(__int64 a1, SIZE_T a2, _QWORD *a3)
{
  HLOCAL v4; // rcx
  __int64 result; // rax

  v4 = LocalAlloc(0, a2);
  result = 0LL;
  if ( !v4 )
    return 2147942414LL;
  *a3 = v4;
  return result;
}
