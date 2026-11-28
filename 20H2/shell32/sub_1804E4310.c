/*
 * XREFs of sub_1804E4310 @ 0x1804E4310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E4310(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 112) == a2 && *(_DWORD *)(a1 + 116) == a3 )
    return *(_QWORD *)(a1 + 104);
  return result;
}
