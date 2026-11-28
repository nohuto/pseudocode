/*
 * XREFs of EQoSCompareNetPolicyPriority @ 0x1C016DA04
 * Callers:
 *     EQoSInsertNetPolicyBlock @ 0x1C016E604 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C0232288 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpPolicyComparePortRanges @ 0x1C017003C (EQoSpPolicyComparePortRanges.c)
 *     EQoSpPolicyComparePrefixLength @ 0x1C01700F0 (EQoSpPolicyComparePrefixLength.c)
 *     EQoSpPolicyCountNonWildcardTuples @ 0x1C0170144 (EQoSpPolicyCountNonWildcardTuples.c)
 *     EQoSpPolicyDetectConflict @ 0x1C01701CC (EQoSpPolicyDetectConflict.c)
 *     EQoSCompareProfilePriorities @ 0x1C0174CB0 (EQoSCompareProfilePriorities.c)
 */

__int64 __fastcall EQoSCompareNetPolicyPriority(char a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned int v4; // eax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // r11
  __int64 result; // rax
  __int64 v12; // rbp
  unsigned int v13; // esi

  v4 = *(_DWORD *)(a2 + 24);
  *a4 = 0;
  if ( v4 < *(_DWORD *)(a3 + 24) )
    return 2LL;
  if ( v4 > *(_DWORD *)(a3 + 24) )
    return 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 128) + 20LL) < *(_DWORD *)(*(_QWORD *)(a3 + 128) + 20LL) )
    return 0LL;
  EQoSpPolicyCountNonWildcardTuples(a2);
  v9 = EQoSpPolicyCountNonWildcardTuples(a3);
  if ( v10 > v9 )
    return 0LL;
  if ( v10 < v9 )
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
      v12 = *(_QWORD *)(a3 + 136);
      v13 = EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 136), v12);
      if ( a1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 136) + 24LL));
      }
      if ( v13 == 1 )
        *a4 = EQoSpPolicyDetectConflict(a2, a3);
      return v13;
    }
  }
  return result;
}
