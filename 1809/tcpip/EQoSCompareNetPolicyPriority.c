/*
 * XREFs of EQoSCompareNetPolicyPriority @ 0x1C016BFEC
 * Callers:
 *     EQoSInsertNetPolicyBlock @ 0x1C016CBA8 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C022E29C (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpPolicyComparePortRanges @ 0x1C016E5DC (EQoSpPolicyComparePortRanges.c)
 *     EQoSpPolicyComparePrefixLength @ 0x1C016E698 (EQoSpPolicyComparePrefixLength.c)
 *     EQoSpPolicyCountNonWildcardTuples @ 0x1C016E6F0 (EQoSpPolicyCountNonWildcardTuples.c)
 *     EQoSpPolicyDetectConflict @ 0x1C016E768 (EQoSpPolicyDetectConflict.c)
 *     EQoSCompareProfilePriorities @ 0x1C0173478 (EQoSCompareProfilePriorities.c)
 */

__int64 __fastcall EQoSCompareNetPolicyPriority(char a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned int v4; // eax
  unsigned int v6; // edx
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // r10
  __int64 result; // rax
  __int64 v13; // rbp
  unsigned int v14; // esi

  v4 = *(_DWORD *)(a2 + 24);
  v6 = *(_DWORD *)(a3 + 24);
  *a4 = 0;
  if ( v4 < v6 )
    return 2LL;
  if ( v4 > v6 )
    return 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 128) + 20LL) < *(_DWORD *)(*(_QWORD *)(a3 + 128) + 20LL) )
    return 0LL;
  EQoSpPolicyCountNonWildcardTuples(a2);
  v10 = EQoSpPolicyCountNonWildcardTuples(a3);
  if ( v11 > v10 )
    return 0LL;
  if ( v11 < v10 )
    return 2LL;
  result = EQoSpPolicyComparePrefixLength(a2, a3);
  if ( (_DWORD)result == 1 )
  {
    result = EQoSpPolicyComparePortRanges(a2, a3);
    if ( (_DWORD)result == 1 )
    {
      if ( a1 )
      {
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(a2 + 136) + 16LL));
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(a3 + 136) + 16LL));
      }
      v13 = *(_QWORD *)(a3 + 136);
      v14 = EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 136), v13);
      if ( a1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v13 + 24));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 136) + 24LL));
      }
      if ( v14 == 1 )
        *a4 = EQoSpPolicyDetectConflict(a2, a3);
      return v14;
    }
  }
  return result;
}
