/*
 * XREFs of sub_18045A448 @ 0x18045A448
 * Callers:
 *     sub_18045A56C @ 0x18045A56C (sub_18045A56C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045A448(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = GdipFillEllipseI(*(_QWORD *)a1, *(_QWORD *)(a2 + 8));
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
