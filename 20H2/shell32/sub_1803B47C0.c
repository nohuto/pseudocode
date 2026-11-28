/*
 * XREFs of sub_1803B47C0 @ 0x1803B47C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B4FCC @ 0x1803B4FCC (sub_1803B4FCC.c)
 */

__int64 __fastcall sub_1803B47C0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  result = sub_1803B4FCC(a1, a3, 0LL);
  if ( !(_DWORD)result )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
