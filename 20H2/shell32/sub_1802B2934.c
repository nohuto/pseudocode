/*
 * XREFs of sub_1802B2934 @ 0x1802B2934
 * Callers:
 *     sub_1802B2268 @ 0x1802B2268 (sub_1802B2268.c)
 *     sub_18030D96C @ 0x18030D96C (sub_18030D96C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B2934(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = GdipFillRectangleI(*(_QWORD *)a1, *(_QWORD *)(a2 + 8));
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
