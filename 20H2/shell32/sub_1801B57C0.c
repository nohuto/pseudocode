/*
 * XREFs of sub_1801B57C0 @ 0x1801B57C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801B57C0(HMODULE a1, LPCWSTR a2, LPWSTR a3, _DWORD *a4)
{
  __int64 result; // rax

  if ( a3 == (LPWSTR)(int)a4[1] )
    return 0LL;
  result = 1LL;
  ++*a4;
  return result;
}
