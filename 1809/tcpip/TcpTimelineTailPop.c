/*
 * XREFs of TcpTimelineTailPop @ 0x1C00E3310
 * Callers:
 *     TcpTailLossProbeTcbSend @ 0x1C00C86A8 (TcpTailLossProbeTcbSend.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall TcpTimelineTailPop(__int64 a1)
{
  unsigned __int8 v1; // si
  unsigned __int16 v3; // bx

  v1 = 0;
  if ( *(_WORD *)a1 )
    v3 = *(_WORD *)a1 - 1;
  else
    v3 = 15;
  if ( *(_WORD *)(a1 + 28) )
  {
    v1 = _bittest64(*(const signed __int64 **)(a1 + 16), v3);
    RtlClearBit((PRTL_BITMAP)(a1 + 8), v3);
    *(_WORD *)a1 = v3;
    --*(_WORD *)(a1 + 28);
  }
  return v1;
}
