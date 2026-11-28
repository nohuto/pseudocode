/*
 * XREFs of TcpTcbEarlyReceive @ 0x1C014B4C4
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF030 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpTcbExtractDatagram @ 0x1C0035B00 (TcpTcbExtractDatagram.c)
 *     TcpDeliverReceive @ 0x1C0036340 (TcpDeliverReceive.c)
 *     TcpInspectReceive @ 0x1C0062124 (TcpInspectReceive.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall TcpTcbEarlyReceive(PKSPIN_LOCK SpinLock, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rcx
  KSPIN_LOCK *v7; // rdx
  KSPIN_LOCK *v8; // r8
  unsigned int v9; // [rsp+28h] [rbp-60h]
  unsigned int v10; // [rsp+30h] [rbp-58h]
  _QWORD v11[8]; // [rsp+40h] [rbp-48h] BYREF

  memset(v11, 0, sizeof(v11));
  TcpTcbExtractDatagram((__int64)SpinLock, a2, (__int64)v11, (__int64)a3);
  v6 = (unsigned int)(HIDWORD(v11[5]) - 1);
  if ( HIDWORD(v11[5]) != 1 && (v11[6] & 0x20) == 0 )
  {
    v7 = SpinLock + 49;
    v8 = *(KSPIN_LOCK **)(v11[0] + 8LL);
    *(_QWORD *)(v11[0] + 8LL) = 0LL;
    SpinLock[43] += v6;
    v10 = a3[1];
    v9 = *a3;
    if ( (*((_DWORD *)SpinLock + 161) & 0x800) != 0 )
      TcpInspectReceive(SpinLock, (unsigned __int64)v7, v8, a3[1], v6, v9, v10);
    else
      TcpDeliverReceive(SpinLock, v7, v8, v8, v6, v9, v10);
  }
}
