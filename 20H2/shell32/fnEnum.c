/*
 * XREFs of fnEnum @ 0x1800C47C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall fnEnum(HMONITOR a1, HDC a2, LPRECT a3, int *a4)
{
  __int64 result; // rax

  if ( *a4 > 15 )
    return 0LL;
  *(_QWORD *)(*((_QWORD *)a4 + 1) + 8LL * *a4) = a1;
  result = 1LL;
  ++*a4;
  return result;
}
