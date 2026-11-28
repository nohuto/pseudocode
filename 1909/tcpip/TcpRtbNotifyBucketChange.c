/*
 * XREFs of TcpRtbNotifyBucketChange @ 0x1C00C46C8
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C00022EC (TcpTotalAvailableTcbInput.c)
 */

__int64 __fastcall TcpRtbNotifyBucketChange(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r10d
  __int64 v3; // r11
  __int64 v4; // r8
  unsigned int v5; // r9d
  unsigned int v6; // edx
  int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  __int64 result; // rax

  v2 = TcpTotalAvailableTcbInput(a1);
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 728) + 64LL);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = *(_DWORD *)(v4 + 8);
  if ( v5 )
    v7 = v5 + v6 - (v5 >> 4);
  else
    v7 = 16 * v6;
  v8 = *(_DWORD *)(v4 + 12);
  *(_DWORD *)(v4 + 16) = v7;
  if ( v8 <= v6 )
    v8 = v6;
  *(_DWORD *)(v4 + 8) = 0;
  *(_DWORD *)(v4 + 12) = v8;
  v9 = *(_DWORD *)(v3 + 600);
  result = v9 >> 3;
  if ( v2 < (unsigned int)result )
  {
    *(_BYTE *)(v4 + 24) |= 3u;
  }
  else
  {
    result = v9 >> 4;
    if ( v2 < v9 - (unsigned int)result )
      *(_BYTE *)(v4 + 24) |= 2u;
  }
  return result;
}
