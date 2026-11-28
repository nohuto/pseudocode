/*
 * XREFs of TcpTimelineWriteTail @ 0x1C0093C4C
 * Callers:
 *     TcpTailLossProbeTcbSend @ 0x1C0093904 (TcpTailLossProbeTcbSend.c)
 * Callees:
 *     TcpTimelineWrite @ 0x1C0093D40 (TcpTimelineWrite.c)
 */

__int64 __fastcall TcpTimelineWriteTail(unsigned __int16 *a1, int a2, int a3, char a4, int a5)
{
  unsigned __int16 i; // ax
  int v10; // ebx
  int v11; // eax
  unsigned __int16 *v12; // rcx
  unsigned __int16 v14; // bx

  for ( i = a1[14]; i; i = a1[14] )
  {
    v10 = *a1;
    v11 = (_WORD)v10 ? v10 - 1 : 15;
    v12 = &a1[4 * v11 + 16];
    if ( !v12 || a2 - *(_DWORD *)v12 > 0 )
      break;
    v14 = (_WORD)v10 ? v10 - 1 : 15;
    if ( !a1[14] )
      break;
    _bittest64(*((const signed __int64 **)a1 + 2), v14);
    RtlClearBit((PRTL_BITMAP)(a1 + 4), v14);
    *a1 = v14;
    --a1[14];
  }
  return TcpTimelineWrite((_DWORD)a1, a2, a3, a4, a5);
}
