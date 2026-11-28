/*
 * XREFs of sub_18050C068 @ 0x18050C068
 * Callers:
 *     sub_18050C6EC @ 0x18050C6EC (sub_18050C6EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050C068(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = GdipDrawRectangleI(*(_QWORD *)a1, *a2);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
