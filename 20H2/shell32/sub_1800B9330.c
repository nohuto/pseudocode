/*
 * XREFs of sub_1800B9330 @ 0x1800B9330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B9380 @ 0x1800B9380 (sub_1800B9380.c)
 */

__int64 __fastcall sub_1800B9330(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 112) )
    return 2147500037LL;
  *(_DWORD *)(a1 + 180) = a2;
  *(_DWORD *)(a1 + 184) = 1;
  if ( *(_DWORD *)(a1 + 140) )
  {
    if ( *(_DWORD *)(a1 + 288) )
      return sub_1800B9380(a1 - 16, a3);
  }
  return result;
}
