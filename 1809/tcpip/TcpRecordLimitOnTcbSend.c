/*
 * XREFs of TcpRecordLimitOnTcbSend @ 0x1C0135570
 * Callers:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 */

unsigned __int64 __fastcall TcpRecordLimitOnTcbSend(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 v3; // rsi
  unsigned int v5; // ecx
  unsigned int v6; // r8d
  unsigned __int64 result; // rax
  unsigned __int64 v8; // r8

  v2 = 0;
  v3 = a2;
  v5 = *(_DWORD *)(a1 + 148);
  if ( (v5 & 0x80000000) != 0 )
    v5 = 0;
  v6 = *(_DWORD *)(a1 + 192);
  result = v5;
  if ( (v6 & 0x80000000) != 0 )
    v6 = 0;
  if ( v5 >= v6 )
    result = v6;
  if ( *(_QWORD *)(a1 + 336) >= result )
    v2 = (v6 < v5) + 1;
  if ( *(_DWORD *)(a1 + 388) != v2 )
  {
    v8 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
    if ( *(_DWORD *)(a1 + 388) != 3 )
      *(_DWORD *)(a1 + 16LL * *(int *)(a1 + 388) + 284) += v8 - *(_DWORD *)(a1 + 328);
    result = 2LL * v2;
    ++*(_DWORD *)(a1 + 16LL * v2 + 280);
    *(_DWORD *)(a1 + 328) = v8;
    *(_DWORD *)(a1 + 388) = v2;
  }
  *(_QWORD *)(a1 + 16 * (v2 + 18LL)) += v3;
  return result;
}
