/*
 * XREFs of sub_18045A3F4 @ 0x18045A3F4
 * Callers:
 *     sub_18045A56C @ 0x18045A56C (sub_18045A56C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18045A3F4(__int64 a1)
{
  __int64 result; // rax

  result = GdipAddPathArcI(*(_QWORD *)a1);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
