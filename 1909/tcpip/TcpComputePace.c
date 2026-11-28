/*
 * XREFs of TcpComputePace @ 0x1C0136E3C
 * Callers:
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpComputePace(_DWORD *a1, unsigned int *a2, _DWORD *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // r9d
  unsigned int v5; // r10d
  unsigned int v6; // eax
  unsigned int v7; // r11d
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // eax
  char result; // al

  v3 = a1[48];
  v4 = a1[49];
  v5 = a1[138] >> 13;
  if ( v3 >= v4 )
  {
    v4 = v3 + 1;
  }
  else
  {
    v6 = 2 * v3;
    if ( v6 <= v4 )
      v4 = v6;
  }
  v7 = a1[41];
  v8 = v4 / v7;
  v9 = (v4 / v7) >> 1;
  if ( v9 < 4 )
    v9 = 4;
  if ( v5 <= 0x10 || v8 < 4 )
    return 0;
  v10 = 16 * v8 / v5;
  if ( v10 <= v9 )
  {
    v9 = v10;
    if ( v10 < 4 )
      v9 = 4;
  }
  v11 = v5 * v9 / (v4 / v7);
  if ( v11 < 0x10 )
    v11 = 16;
  *a2 = v11;
  result = 1;
  *a3 = v9 * v7;
  return result;
}
