/*
 * XREFs of sub_18050CAC0 @ 0x18050CAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050CAC0(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 i; // r10
  unsigned __int64 v5; // rax

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v5 = a2;
    if ( a2 >= 3 )
      v5 = 3LL;
    if ( (unsigned int)i >= v5 )
      break;
    *(_DWORD *)(a1 + 4 * i + 84) = *(_DWORD *)(a3 + 4 * i);
  }
  *(_DWORD *)(a1 + 104) = a4;
  return 0LL;
}
