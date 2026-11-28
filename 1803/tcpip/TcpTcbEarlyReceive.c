/*
 * XREFs of TcpTcbEarlyReceive @ 0x1C010F7E4
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpInspectReceive @ 0x1C0001FC8 (TcpInspectReceive.c)
 *     TcpTcbExtractDatagram @ 0x1C0020720 (TcpTcbExtractDatagram.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 */

char __fastcall TcpTcbEarlyReceive(__int64 a1, __int64 a2, unsigned int *a3)
{
  char result; // al
  __int64 v6; // rcx
  KSPIN_LOCK *v7; // rdx
  _QWORD *v8; // r8
  unsigned int v9; // [rsp+28h] [rbp-60h]
  unsigned int v10; // [rsp+30h] [rbp-58h]
  _QWORD v11[5]; // [rsp+40h] [rbp-48h] BYREF
  int v12; // [rsp+6Ch] [rbp-1Ch]
  char v13; // [rsp+70h] [rbp-18h]

  result = TcpTcbExtractDatagram(a1, a2, (__int64)v11, (__int64)a3);
  v6 = (unsigned int)(v12 - 1);
  if ( v12 != 1 && (v13 & 0x20) == 0 )
  {
    v7 = (KSPIN_LOCK *)(a1 + 376);
    v8 = *(_QWORD **)(v11[0] + 8LL);
    *(_QWORD *)(v11[0] + 8LL) = 0LL;
    *(_QWORD *)(a1 + 336) += v6;
    v10 = a3[1];
    v9 = *a3;
    if ( (*(_DWORD *)(a1 + 620) & 0x1000) != 0 )
      return TcpInspectReceive(a1, (__int64)v7, v8, v8, v6, v9, v10);
    else
      return TcpDeliverReceive((_DWORD *)a1, v7, v8, v8, v6, v9, v10);
  }
  return result;
}
