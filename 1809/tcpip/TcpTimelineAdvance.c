/*
 * XREFs of TcpTimelineAdvance @ 0x1C009D51C
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 * Callees:
 *     SeqEq @ 0x1C0027198 (SeqEq.c)
 *     SeqGte @ 0x1C01348F4 (SeqGte.c)
 */

__int64 __fastcall TcpTimelineAdvance(unsigned __int16 *a1, unsigned int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v7; // r15d
  char v8; // bp
  __int64 v9; // r9
  unsigned __int16 *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  unsigned int *v13; // r8
  unsigned __int8 v14; // bl

  v3 = 0;
  v7 = 0;
  v8 = 0;
  while ( a1[14] )
  {
    v9 = a1[1];
    v10 = &a1[4 * v9 + 16];
    if ( !v10 || (int)(a2 - *(_DWORD *)v10) <= 0 )
      break;
    v7 = *((_DWORD *)v10 + 1);
    v11 = ((_DWORD)v9 + 1) & 0xF;
    if ( (_DWORD)v11 != *a1 && (unsigned __int8)SeqGte(a2, *(unsigned int *)&a1[4 * v11 + 16]) || SeqEq(a2, a3) )
    {
      v14 = _bittest64(*((const signed __int64 **)a1 + 2), v12);
      RtlClearBit((PRTL_BITMAP)(a1 + 4), v12);
      a1[1] = (a1[1] + 1) & 0xF;
      --a1[14];
      v8 |= v14;
    }
    else
    {
      *v13 = a2;
      v8 |= _bittest64(*((const signed __int64 **)a1 + 2), a1[1]);
    }
  }
  if ( !v8 )
    return v7;
  return v3;
}
