/*
 * XREFs of IppReassemblyInsertFragment @ 0x1C00C7D8C
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00C77E8 (Ipv4pReceiveFragment.c)
 *     IppGroupFragments @ 0x1C01943F8 (IppGroupFragments.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC7C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReassemblyInsertFragment(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 result; // rax
  __int64 i; // rcx
  unsigned __int16 v7; // dx

  v3 = *(__int64 **)(a1 + 104);
  if ( a2 == v3 )
  {
    *v3 = a3;
    *(_QWORD *)(a1 + 104) = a3;
    result = *(unsigned __int16 *)(a3 + 8);
    *(_WORD *)(a1 + 84) += result;
    for ( i = *(_QWORD *)(a1 + 112); i; i = *(_QWORD *)(a1 + 112) )
    {
      result = *(unsigned __int16 *)(i + 10);
      v7 = *(_WORD *)(a1 + 84);
      if ( (_WORD)result == v7 )
      {
        **(_QWORD **)(a1 + 104) = i;
        *(_QWORD *)(a1 + 104) = i;
        *(_WORD *)(a1 + 84) += *(_WORD *)(i + 8);
        *(_QWORD *)(a1 + 112) = *(_QWORD *)i;
        result = 0xFFFFLL;
        *(_QWORD *)i = 0LL;
        --*(_WORD *)(a1 + 88);
      }
      else if ( (unsigned __int16)result > v7 )
      {
        return result;
      }
    }
  }
  else
  {
    result = *a2;
    *(_QWORD *)a3 = *a2;
    *a2 = a3;
    ++*(_WORD *)(a1 + 88);
    if ( !*(_QWORD *)a3 )
      *(_WORD *)(a1 + 86) = *(_WORD *)(a3 + 8) + *(_WORD *)(a3 + 10);
  }
  return result;
}
