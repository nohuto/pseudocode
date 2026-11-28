/*
 * XREFs of TxfPurgeDataStream @ 0x1C004D98C
 * Callers:
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     TxfFloatNonpagedScb @ 0x1C0206028 (TxfFloatNonpagedScb.c)
 */

BOOLEAN __fastcall TxfPurgeDataStream(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int i; // ebx
  __int64 v6; // rcx
  BOOLEAN result; // al

  v4 = *(_QWORD *)(a2 + 272);
  for ( i = 1; ; --i )
  {
    result = CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v4 + 16), 0LL, 0, 0);
    if ( result )
      break;
    v6 = *(_QWORD *)(a1 + 360);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 16) & 8) != 0 )
        break;
    }
    if ( !i )
      break;
    TxfFloatNonpagedScb(a1, a2);
    v4 = *(_QWORD *)(a2 + 272);
  }
  return result;
}
