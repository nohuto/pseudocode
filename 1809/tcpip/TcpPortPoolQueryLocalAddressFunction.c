/*
 * XREFs of TcpPortPoolQueryLocalAddressFunction @ 0x1C0096B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPoolQueryLocalAddressFunction(__int64 a1, char a2, _WORD *a3, _BYTE *a4)
{
  __int64 v4; // r10
  __int64 v5; // rax

  v4 = 0LL;
  *a4 = 0;
  if ( a2 == 3 )
  {
    *a3 = *(_WORD *)(a1 - 6);
    if ( (*(_DWORD *)(a1 - 588) & 0x20) == 0 )
      return *(_QWORD *)(**(_QWORD **)(a1 - 680) + 16LL);
  }
  else
  {
    *a3 = *(_WORD *)(a1 - 8);
    v5 = *(_QWORD *)(a1 - 24);
    if ( v5 )
      return *(_QWORD *)(v5 + 16);
  }
  return v4;
}
