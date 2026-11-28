/*
 * XREFs of RawNlClientJoinPathComplete @ 0x1C0118D40
 * Callers:
 *     <none>
 * Callees:
 *     RawSetDestinationOnJoinPathComplete @ 0x1C0117A98 (RawSetDestinationOnJoinPathComplete.c)
 *     RawSendOnJoinPathComplete @ 0x1C0118270 (RawSendOnJoinPathComplete.c)
 */

__int64 __fastcall RawNlClientJoinPathComplete(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10

  v3 = *(_QWORD *)(a3 + 8);
  if ( (*(_BYTE *)(a3 + 64) & 4) != 0 )
    return RawSetDestinationOnJoinPathComplete(v3, a1, a2, a3);
  else
    return RawSendOnJoinPathComplete(v3, a1, a2, a3);
}
