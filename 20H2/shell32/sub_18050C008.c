/*
 * XREFs of sub_18050C008 @ 0x18050C008
 * Callers:
 *     sub_18050C6EC @ 0x18050C6EC (sub_18050C6EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050C008(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    a2 = *(_QWORD *)(a2 + 8);
  result = GdipDrawImagePointRectI(*(_QWORD *)a1, a2, 0LL, 0LL, 0, 0, 256, 256, 2);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
