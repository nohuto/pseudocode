/*
 * XREFs of TcpRestoreTcbInput @ 0x1C010FDE4
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C0091748 (TcpRtbNotifyInputBuffered.c)
 *     TcpEnqueueTcbInput @ 0x1C0092500 (TcpEnqueueTcbInput.c)
 */

__int64 __fastcall TcpRestoreTcbInput(__int64 a1, _QWORD *a2)
{
  unsigned int LockArray_high; // esi
  __int64 v3; // rdi
  _QWORD *v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  unsigned __int64 MicrosecondCount; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = a1;
  v4 = (_QWORD *)*a2;
  v5 = (__int64)a2;
  v6 = *(unsigned int *)(a2[1] + 24LL);
  if ( *a2 )
  {
    do
    {
      v5 = (__int64)v4;
      a1 = *(unsigned int *)(v4[1] + 24LL);
      v6 += a1;
      v4 = (_QWORD *)*v4;
    }
    while ( v4 );
  }
  *(_QWORD *)(v3 + 400) += v6;
  TcpEnqueueTcbInput(a1, v3 + 376, (__int64)a2, v5);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpRtbNotifyInputBuffered(v3, v6, LockArray_high, MicrosecondCount / 0x3E8);
}
