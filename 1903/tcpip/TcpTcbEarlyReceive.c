/*
 * XREFs of TcpTcbEarlyReceive @ 0x1C014BAF4
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B3650 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpTcbExtractDatagram @ 0x1C0025AF0 (TcpTcbExtractDatagram.c)
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

char __fastcall TcpTcbEarlyReceive(__int64 a1, __int64 a2, unsigned int *a3)
{
  char result; // al
  __int64 v7; // rcx
  KSPIN_LOCK *v8; // rdx
  KSPIN_LOCK *v9; // r8
  unsigned int v10; // [rsp+28h] [rbp-60h]
  unsigned int v11; // [rsp+30h] [rbp-58h]
  _QWORD v12[8]; // [rsp+40h] [rbp-48h] BYREF

  memset(v12, 0, sizeof(v12));
  result = TcpTcbExtractDatagram(a1, a2, (__int64)v12, (__int64)a3);
  v7 = (unsigned int)(HIDWORD(v12[5]) - 1);
  if ( HIDWORD(v12[5]) != 1 && (v12[6] & 0x20) == 0 )
  {
    v8 = (KSPIN_LOCK *)(a1 + 392);
    v9 = *(KSPIN_LOCK **)(v12[0] + 8LL);
    *(_QWORD *)(v12[0] + 8LL) = 0LL;
    *(_QWORD *)(a1 + 344) += v7;
    v11 = a3[1];
    v10 = *a3;
    if ( (*(_DWORD *)(a1 + 644) & 0x800) != 0 )
      return TcpInspectReceive((PKSPIN_LOCK)a1, (unsigned __int64)v8, v9, a3[1], v7, v10, v11);
    else
      return TcpDeliverReceive((KSPIN_LOCK *)a1, v8, v9, v9, v7, v10, v11);
  }
  return result;
}
