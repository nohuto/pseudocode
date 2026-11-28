/*
 * XREFs of TxfPurgeDataStream @ 0x1C00515F4
 * Callers:
 *     TxfPrepareToMoveAttribute @ 0x1C0230970 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0159CA0 (NtfsPurgeCacheSection.c)
 *     TxfFloatNonpagedScb @ 0x1C0239D1C (TxfFloatNonpagedScb.c)
 */

__int64 __fastcall TxfPurgeDataStream(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int i; // ebx
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = a2;
  for ( i = 1; ; --i )
  {
    result = NtfsPurgeCacheSection(a1, a2, 0LL, 0LL, 0);
    if ( (_BYTE)result )
      break;
    v5 = *(_QWORD *)(a1 + 392);
    if ( v5 )
    {
      if ( (*(_DWORD *)(v5 + 16) & 8) != 0 )
        break;
    }
    if ( !i )
      break;
    TxfFloatNonpagedScb(a1, v2);
    a2 = v2;
  }
  return result;
}
