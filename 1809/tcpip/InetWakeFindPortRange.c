/*
 * XREFs of InetWakeFindPortRange @ 0x1C00CDEB0
 * Callers:
 *     TcpCreateCompartment @ 0x1C00CDBD0 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x1C00CDD60 (UdpCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeFindPortRange(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned int v3; // r9d
  unsigned __int16 v4; // ax
  unsigned int v7; // edi
  int v8; // r10d
  __int16 v9; // ax
  unsigned int v10; // edx
  char v11; // cl
  __int64 *v12; // rax
  __int64 result; // rax

  v3 = *(_DWORD *)(a2 + 144);
  a3[1] = 256;
  v4 = __ROR2__(v3, 8);
  v7 = v4 + HIWORD(v3) - 1;
  v8 = (v4 & 0xFF00) + 256;
  v9 = (v4 & 0xFF00) + 256;
  v10 = v8 + 255;
  if ( v8 + 255 > v7 )
  {
LABEL_4:
    LOWORD(v8) = v9;
  }
  else
  {
    while ( 1 )
    {
      v11 = 0;
      v12 = *(__int64 **)(a2 + 136);
      if ( !v12 )
        break;
      do
      {
        if ( *((_WORD *)v12 + 4) <= (unsigned __int16)(v8 + 255) && (unsigned __int16)v8 <= *((_WORD *)v12 + 5) )
          v11 = 1;
        v12 = (__int64 *)*v12;
      }
      while ( v12 );
      if ( !v11 )
        break;
      v9 = v8;
      v10 += 256;
      LOWORD(v8) = v8 + 256;
      if ( v10 > v7 )
        goto LABEL_4;
    }
  }
  *a3 = __ROR2__(v8, 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)a3;
  result = (unsigned __int16)(v8 + 256);
  *(_DWORD *)(a2 + 204) = result;
  return result;
}
