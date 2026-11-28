/*
 * XREFs of TcpMppSetAllParameters @ 0x1C00D226C
 * Callers:
 *     TcpSecuritySetAllParameters @ 0x1C00D2200 (TcpSecuritySetAllParameters.c)
 *     TcpSetAllSecurityParameters @ 0x1C0135610 (TcpSetAllSecurityParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpMppSetAllParameters(__int64 a1, char a2)
{
  __int64 result; // rax
  int v3; // r8d
  int v4; // r10d
  unsigned __int8 v5; // r9
  int v6; // ecx

  result = *(unsigned int *)(a1 + 4);
  v3 = 0;
  if ( (_DWORD)result != -1 )
  {
    v4 = 2;
    if ( (_DWORD)result == 2 )
      v5 = TcpIsServerSKU;
    else
      v5 = (_DWORD)result == 1;
    _InterlockedExchange(&dword_1C0209E70, v5);
    if ( v5 || a2 )
      v4 = 0;
    result = v4 | dword_1C0209ED8 & 0xFFFFFFFD;
    dword_1C0209ED8 = v4 | dword_1C0209ED8 & 0xFFFFFFFD;
  }
  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 != -1 )
  {
    _InterlockedExchange(&dword_1C0209E74, v6 == 1);
    if ( v6 != 1 && !a2 )
      v3 = 8;
    result = v3 | dword_1C0209ED8 & 0xFFFFFFF7;
    dword_1C0209ED8 = v3 | dword_1C0209ED8 & 0xFFFFFFF7;
  }
  return result;
}
