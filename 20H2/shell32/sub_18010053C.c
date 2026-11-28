/*
 * XREFs of sub_18010053C @ 0x18010053C
 * Callers:
 *     sub_180100274 @ 0x180100274 (sub_180100274.c)
 *     sub_1801004A4 @ 0x1801004A4 (sub_1801004A4.c)
 *     sub_18040CC70 @ 0x18040CC70 (sub_18040CC70.c)
 *     sub_18040D75C @ 0x18040D75C (sub_18040D75C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010053C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 328) )
  {
    result = DeleteHandle();
    *(_QWORD *)(a1 + 328) = 0LL;
  }
  return result;
}
