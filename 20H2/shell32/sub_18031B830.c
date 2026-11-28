/*
 * XREFs of sub_18031B830 @ 0x18031B830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031B830(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v2; // rcx

  v2 = (_DWORD *)(a1 + 8);
  if ( *v2 == 0x7FFFFFFF )
    return 0x7FFFFFFFLL;
  result = (unsigned int)(*v2 + 1);
  *v2 = result;
  return result;
}
