/*
 * XREFs of sub_1801B1FC0 @ 0x1801B1FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801B1FC0(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)--a1[2];
  if ( (int)result <= 0 )
  {
    LocalFree(a1);
    return 0LL;
  }
  return result;
}
