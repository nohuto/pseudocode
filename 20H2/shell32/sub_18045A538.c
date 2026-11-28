/*
 * XREFs of sub_18045A538 @ 0x18045A538
 * Callers:
 *     sub_18045A56C @ 0x18045A56C (sub_18045A56C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045A538(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  result = GdipSetSolidFillColor(*(_QWORD *)(a1 + 8), *a2);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
