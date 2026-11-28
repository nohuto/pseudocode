/*
 * XREFs of sub_18045A4F0 @ 0x18045A4F0
 * Callers:
 *     sub_18045A56C @ 0x18045A56C (sub_18045A56C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045A4F0(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  result = GdipSetClipRectI(*(_QWORD *)a1, *a2, a2[1], a2[2], a2[3], 0);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
