/*
 * XREFs of sub_1802046D0 @ 0x1802046D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802046D0(__int64 a1, IUnknown *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    IUnknown_Set((IUnknown **)(a1 + 136), a2);
    return 0LL;
  }
  return result;
}
