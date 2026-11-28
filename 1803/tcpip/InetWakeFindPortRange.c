/*
 * XREFs of InetWakeFindPortRange @ 0x1C01A7268
 * Callers:
 *     TcpCreateCompartment @ 0x1C00EDF20 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x1C0114280 (UdpCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeFindPortRange(__int64 a1, _WORD *a2)
{
  unsigned int v2; // r8d
  unsigned __int16 v3; // ax
  unsigned int v5; // ebx
  int v6; // r9d
  __int16 v7; // cx
  char v8; // cl
  __int64 *v9; // rax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 152);
  a2[1] = 256;
  v3 = __ROR2__(v2, 8);
  v5 = v3 + HIWORD(v2) - 1;
  v6 = (v3 & 0xFF00) + 256;
  v7 = (v3 & 0xFF00) + 256;
  if ( (v3 & 0xFF00u) + 511 > v5 )
  {
LABEL_9:
    LOWORD(v6) = v7;
  }
  else
  {
    while ( 1 )
    {
      v8 = 0;
      v9 = *(__int64 **)(a1 + 144);
      if ( !v9 )
        break;
      do
      {
        if ( *((_WORD *)v9 + 4) <= (unsigned __int16)(v6 + 255) && (unsigned __int16)v6 <= *((_WORD *)v9 + 5) )
          v8 = 1;
        v9 = (__int64 *)*v9;
      }
      while ( v9 );
      if ( !v8 )
        break;
      v7 = v6;
      v6 = (v6 & 0xFFFFFF00) + 256;
      if ( v6 + 255 > v5 )
        goto LABEL_9;
    }
  }
  *a2 = __ROR2__(v6, 8);
  result = (unsigned __int16)(v6 + 256);
  *(_DWORD *)(a1 + 212) = result;
  return result;
}
