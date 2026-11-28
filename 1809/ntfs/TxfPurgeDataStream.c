/*
 * XREFs of TxfPurgeDataStream @ 0x1C0051B44
 * Callers:
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C014A9E0 (NtfsPurgeCacheSection.c)
 *     TxfFloatNonpagedScb @ 0x1C022EC04 (TxfFloatNonpagedScb.c)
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
    v5 = *(_QWORD *)(a1 + 360);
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
