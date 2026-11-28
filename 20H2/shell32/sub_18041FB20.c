/*
 * XREFs of sub_18041FB20 @ 0x18041FB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18041FB20(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  bool v5; // cf

  *a3 = 3LL;
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 8) == 262
      || *(_DWORD *)(a2 + 8) == 256 && (v3 = *(_QWORD *)(a2 + 16), v5 = v3 == 35, result = v3 - 35, v5 || result == 1) )
    {
      *a3 = 4LL;
    }
  }
  return result;
}
